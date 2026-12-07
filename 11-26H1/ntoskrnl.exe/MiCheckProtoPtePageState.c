/*
 * XREFs of MiCheckProtoPtePageState
 * Callers:
 *     MiAnyProtosAreMapped
 *     MiFlushSubsection
 *     MiPurgeSubsection
 *     MiWalkEntireSubsection
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddLockedPageCharge
 *     MiGetContainingPageTable
 *     MiGetLeafPfnBuddy
 *     MiInvalidPteConforms
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiSafeLockPage
 *     MiSpinForProtoPoolLock
 *     MmAccessFault
 */

__int64 __fastcall MiCheckProtoPtePageState(__int64 a1, ULONG_PTR a2, char a3, _BYTE *a4)
{
  __int64 **v4; // rbp
  __int64 v7; // rdx
  __int64 *v8; // r13
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 *v11; // rcx
  int v12; // r12d
  __int64 v13; // r9
  char *v14; // r8
  __int64 v15; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // rsi
  ULONG_PTR ContainingPageTable; // rsi
  unsigned __int8 v19; // al
  unsigned __int64 v20; // r14
  __int64 v21; // rsi
  volatile signed __int64 *v22; // rdx
  signed __int64 i; // rcx
  signed __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  BOOL v28; // eax
  unsigned __int64 LeafPfnBuddy; // rax
  unsigned __int8 v30; // al
  _QWORD *v31; // rcx
  _QWORD v32[8]; // [rsp+60h] [rbp+0h] BYREF

  v4 = (__int64 **)((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL);
  v7 = a1;
  v8 = 0LL;
  LOBYTE(v9) = 0;
  v10 = 0LL;
  v11 = (__int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  *(_QWORD *)((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) = v11;
  v12 = a3 & 1;
LABEL_2:
  while ( 2 )
  {
    v13 = 0xFFFFFFFFFFLL;
    v14 = byte_140E37E30;
    v15 = 0x400000000000400LL;
    while ( 1 )
    {
      do
      {
        while ( a2 < 0xFFFF800000000000uLL || v14[((a2 >> 39) & 0x1FF) - 256] != 4 )
        {
          v10 = *v11;
          v8 = v11;
          v16 = *v11 & 1;
          if ( v12 )
          {
            if ( !v16 )
            {
              if ( !v7 || (*(_BYTE *)(v7 + 56) & 0x20) != 0 || (v15 & v10) != v15 )
              {
                goto LABEL_41;
              }
              goto LABEL_35;
            }
            if ( (v10 & 0x200) != 0 )
            {
              goto LABEL_41;
            }
            v17 = *v11;
            goto LABEL_9;
          }
          if ( v16 )
          {
            if ( (v10 & 0x200) != 0 )
            {
              goto LABEL_35;
            }
            v17 = *v11;
            goto LABEL_9;
          }
          if ( (*v11 & 0xC00) != 0x800 )
          {
            goto LABEL_35;
          }
          v28 = MiInvalidPteConforms(*v11);
          v11 = *v4;
          if ( v28 )
          {
            v17 = v10;
            if ( qword_140E2DB00 )
            {
              if ( (v10 & 0x10) != 0 )
              {
                v17 = v10 & 0xFFFFFFFFFFFFFFEFuLL;
              }
              else
              {
                v17 = v10 & qword_140E2DB08;
              }
            }
LABEL_9:
            ContainingPageTable = v13 & (v17 >> 12);
            v19 = MiSafeLockPage(ContainingPageTable, v7, v14);
            goto LABEL_10;
          }
        }
        ContainingPageTable = MiGetContainingPageTable(a2);
        v19 = MiSafeLockPage(ContainingPageTable, v25, v26);
LABEL_10:
        v11 = *v4;
        v14 = byte_140E37E30;
        v7 = a1;
        v13 = 0xFFFFFFFFFFLL;
        v20 = v19;
        v15 = 0x400000000000400LL;
      }
      while ( v19 == 17 );
      v21 = 48 * ContainingPageTable - 0x220000000000LL;
      if ( !v8 )
      {
        break;
      }
      v9 = *v8;
      if ( *v8 == v10 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v11 = *v4;
      v7 = a1;
      v14 = byte_140E37E30;
      if ( v19 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        __writecr8(v20);
        v11 = *v4;
        v7 = a1;
        goto LABEL_2;
      }
    }
    if ( (v9 & 1) == 0 && v8 )
    {
      v30 = *(_BYTE *)(v21 + 34) & 7;
      _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v30 < 6u )
      {
        goto LABEL_31;
      }
      if ( (unsigned __int8)v20 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v20);
        }
        __writecr8(v20);
      }
LABEL_41:
      MmAccessFault(2, a2);
      v11 = *v4;
      v7 = a1;
      continue;
    }
    break;
  }
  if ( !v12 && (*(_QWORD *)(v21 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_31:
    if ( (unsigned __int8)v20 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v20);
      }
      __writecr8(v20);
    }
LABEL_35:
    *a4 = 17;
    return 0LL;
  }
  if ( v8 )
  {
    MiAddLockedPageCharge(v21, 1, (__int64)byte_140E37E30, 0xFFFFFFFFFFuLL);
  }
  *a4 = v20;
  memset_0(v4 + 8, 0, 0x40uLL);
  if ( (*(_BYTE *)(v21 + 34) & 0x20) != 0 )
  {
    *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
    LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v21, 1LL);
    if ( LeafPfnBuddy )
    {
      v31 = *(_QWORD **)(LeafPfnBuddy + 8);
      if ( *v31 != LeafPfnBuddy )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v31;
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
      *v31 = v4 + 8;
      *(_QWORD *)(LeafPfnBuddy + 8) = v4 + 8;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)v21 = ((unsigned __int64)(v4 + 8) >> 3) ^ (*(_QWORD *)v21 ^ ((unsigned __int64)(v4 + 8) >> 3)) & 0xFFFFF00000000001uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiSpinForProtoPoolLock((__int64)(v4 + 8));
    *(_DWORD *)v4 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL));
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
  }
  else
  {
    *(_DWORD *)(v21 + 32) |= 0x200000u;
  }
  if ( (*(_QWORD *)(v21 + 24) & 0x4000000000000000LL) == 0 && !MiIsProtoPoolPfnInNonPagedPool(v21) )
  {
    v22 = (volatile signed __int64 *)(*(_QWORD *)(v21 + 8) | 0x8000000000000000uLL);
    if ( (*v22 & 0x20) == 0 )
    {
      for ( i = *v22; ; i = v24 )
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v24 = _InterlockedCompareExchange64(v22, i | 0x20, i);
        if ( i == v24 )
        {
          break;
        }
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v21;
}
