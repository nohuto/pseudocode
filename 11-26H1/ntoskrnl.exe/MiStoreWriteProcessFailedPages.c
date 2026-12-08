/*
 * XREFs of MiStoreWriteProcessFailedPages
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiReleasePageFileInfo
 *     MiSetSubsectionModified
 *     MiTransferSoftwarePte
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiStoreWriteProcessFailedPages(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rbp
  unsigned __int64 updated; // rbx
  __int64 v5; // rdx
  __int64 v6; // rsi
  unsigned int *v7; // rax
  unsigned int v8; // ebp
  unsigned int v9; // r10d
  __int64 v10; // r12
  int v11; // edx
  int v12; // r11d
  int i; // r9d
  __int64 v14; // rdi
  unsigned int v15; // r15d
  unsigned __int64 v16; // rsi
  _QWORD *v17; // rdx
  __int64 j; // r8
  unsigned __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  unsigned __int8 CurrentIrql; // r15
  int v25; // ebp
  unsigned int v26; // edx
  __int64 v27; // rax
  _DWORD *SubsectionFromPte; // rax
  _KSCHEDULING_GROUP_POLICY v29; // [rsp+80h] [rbp+8h] BYREF
  __int64 v30; // [rsp+88h] [rbp+10h]
  __int64 v31; // [rsp+90h] [rbp+18h]
  unsigned __int64 v32; // [rsp+98h] [rbp+20h]

  result = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)a1;
  updated = 0LL;
  v30 = *(_QWORD *)a1;
  v5 = *(_QWORD *)(result + 64);
  v32 = *(_QWORD *)(result + 72);
  v31 = *(_QWORD *)(a1 + 24);
  if ( (*(_BYTE *)(v5 + 172) & 0x40) == 0 )
  {
    result = MiTransferSoftwarePte(0LL, v5, *(_DWORD *)(a1 + 104), 1);
    updated = result;
  }
  LODWORD(v6) = -1;
  while ( *(_DWORD *)(a1 + 96) )
  {
    v7 = *(unsigned int **)(v3 + 1528);
    v8 = v6 + 2;
    v9 = *v7;
    v10 = *((_QWORD *)v7 + 1);
    v11 = *v7 - 1;
    v12 = (v10 & 4) != 0 ? 0x20 : 0;
    for ( i = (int)v6 + 1 < *v7 ? v6 + 1 : 0; ; i = 0 )
    {
      v29.Value = 0;
      if ( v11 - i != -1 )
      {
        v14 = v10 - 4LL * ((v10 & 4) != 0);
        v15 = v12 + v11;
        v16 = v14 + 8 * ((unsigned __int64)(unsigned int)(v12 + v11) >> 6);
        v17 = (_QWORD *)(v14 + 8 * ((unsigned __int64)(unsigned int)(v12 + i) >> 6));
        for ( j = ~*v17 | ((1LL << ((unsigned __int8)v12 + (unsigned __int8)i)) - 1); j == -1; j = ~*v17 )
        {
          if ( (unsigned __int64)++v17 > v16 )
          {
            goto LABEL_31;
          }
        }
        _BitScanForward64(&v19, ~j);
        v6 = ((unsigned int)(((__int64)v17 - v14) >> 3) << 6) + (unsigned int)v19;
        if ( (unsigned int)v6 <= v15 )
        {
          break;
        }
      }
LABEL_31:
      v6 = 0xFFFFFFFFLL;
LABEL_32:
      if ( !i )
      {
        goto LABEL_14;
      }
      v26 = v8;
      if ( v8 > v9 )
      {
        v26 = v9;
      }
      v11 = v26 - 1;
    }
    if ( (_DWORD)v6 == -1 )
    {
      goto LABEL_32;
    }
    v6 = (unsigned int)(v6 - v12);
LABEL_14:
    --*(_DWORD *)(a1 + 96);
    v3 = v30;
    v20 = *(_QWORD *)(*(_QWORD *)(v30 + 1528) + 8LL);
    v21 = v31;
    *(_BYTE *)(((unsigned __int64)(unsigned int)v6 >> 3) + v20) &= ~(1 << (v6 & 7));
    v22 = *(_QWORD *)(v21 + 8 * v6 + 48);
    if ( v22 == qword_140E363F8 )
    {
      updated = MiUpdatePageFileHighInPte(updated, (int)v6 + *(_DWORD *)(a1 + 104));
      MiReleasePageFileInfo(v3, updated, 2);
      result = v32;
      *(_QWORD *)(v32 + 8 * v6 + 96) = 0LL;
    }
    else
    {
      v23 = 48 * v22 - 0x220000000000LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v20) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
      }
      v29.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v29);
        }
        while ( *(__int64 *)(v23 + 24) < 0 );
      }
      v25 = *(_DWORD *)(v23 + 32);
      if ( *(__int64 *)(v23 + 40) < 0 && (*(_QWORD *)(v23 + 16) & 0x400000000000400LL) == 0x400 )
      {
        SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v23 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, v23, 0LL, 1uLL);
        }
      }
      if ( *(__int64 *)(v23 + 40) < 0
        && (*(_DWORD *)(v23 + 16) & 0x400LL) != 0
        && (*(_QWORD *)(v23 + 24) & 0x4000000000000000LL) == 0 )
      {
        v27 = MiGetSubsectionFromPte(*(_QWORD *)(v23 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)v27 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v27 + 152) & 1) == 0 )
        {
          MiSetSubsectionModified((__int64 *)v27, 0);
        }
      }
      if ( (v25 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost(v23)
        && (v25 & 0x100000) == 0
        && (*(_DWORD *)(v23 + 16) & 8LL) != 0 )
      {
        *(_QWORD *)(v23 + 16) &= ~8uLL;
      }
      result = 0x7FFFFFFFFFFFFFFFLL;
      *(_DWORD *)(v23 + 32) = v25 | 0x100000;
      _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v3 = v30;
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return result;
}
