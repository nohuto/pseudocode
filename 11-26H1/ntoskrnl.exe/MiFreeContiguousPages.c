/*
 * XREFs of MiFreeContiguousPages
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiCreatePagefileMemoryExtents
 *     MiDeletePageFileMemoryExtents
 *     MiFindContiguousPagesLarge
 *     MiQuarantineBadPage
 *     MiRemoveMdlPages
 *     MmFreeContiguousMemory
 *     MmRemovePhysicalMemory
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiFreeLargePageCharges
 *     MiFreeLargePageMemory
 *     MiPfnShareCountIsZero
 *     MiUpdateLargePageBitMap
 */

void __fastcall MiFreeContiguousPages(ULONG_PTR BugCheckParameter2, unsigned __int64 a2, char a3)
{
  __int64 v3; // rdi
  ULONG_PTR v5; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // r13
  char v10; // al
  char v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // di
  int v14; // eax
  char v15; // r9
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // [rsp+60h] [rbp+8h]
  unsigned int v24; // [rsp+70h] [rbp+18h] BYREF

  v3 = -1LL;
  v23 = -1LL;
  v5 = BugCheckParameter2;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 48 * BugCheckParameter2 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  v10 = 22;
  if ( CurrentIrql != 2 )
  {
    v10 = 6;
  }
  v11 = v10 | a3;
  while ( 1 )
  {
    if ( (v5 & 0x1FF) != 0 || a2 < 0x200 )
    {
LABEL_5:
      if ( !v7 )
      {
        v7 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
      }
      v12 = v5 & 0xFFFFFFFFFFFFFE00uLL;
      if ( v3 != (v5 & 0xFFFFFFFFFFFFFE00uLL) )
      {
        v23 = v5 & 0xFFFFFFFFFFFFFE00uLL;
        v15 = 4;
        if ( CurrentIrql != 2 )
        {
          v15 = 0;
        }
        MiUpdateLargePageBitMap(v7, v12, 0x200uLL, v15);
      }
      if ( CurrentIrql == 2 )
      {
        v13 = 17;
        v24 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v24);
          }
          while ( *(__int64 *)(v8 + 24) < 0 );
        }
      }
      else
      {
        v13 = KeGetCurrentIrql();
        if ( v13 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v12) = 2;
          KiRaiseIrqlProcessIrqlFlags(v13, v12);
        }
        v24 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v24);
          }
          while ( *(__int64 *)(v8 + 24) < 0 );
        }
      }
      v14 = *(_DWORD *)(v8 + 32) ^ (unsigned __int16)(*(_DWORD *)(v8 + 32) ^ (*(_DWORD *)(v8 + 32) - 1));
      *(_DWORD *)(v8 + 32) = v14;
      if ( (_WORD)v14 == 1 )
      {
        ++v6;
      }
      if ( (*(_QWORD *)(v8 + 24) & 0x4000000000000000LL) == 0 )
      {
        *(_QWORD *)(v8 + 24) |= 0x4000000000000000uLL;
      }
      if ( (*(_BYTE *)(v8 + 34) & 7) != 6 )
      {
        MiBadShareCount(v8);
      }
      v21 = 0xC000000000000000uLL;
      v22 = (*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
      *(_QWORD *)(v8 + 24) = v22 ^ (v22 ^ *(_QWORD *)(v8 + 24)) & 0xC000000000000000uLL;
      if ( !v22 )
      {
        MiPfnShareCountIsZero(v8, 0LL);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v13 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = v13;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
        }
        __writecr8(v13);
      }
      v3 = v23;
      v18 = 48LL;
      v19 = -1LL;
      v20 = 1LL;
    }
    else
    {
      v16 = 48 * v5 - 0x220000000000LL;
      v17 = v16 + 24576;
      while ( v16 < v17 )
      {
        if ( (unsigned __int16)*(_DWORD *)(v16 + 32) != 2 )
        {
          goto LABEL_5;
        }
        v16 += 48LL;
      }
      if ( !v7 )
      {
        v7 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
      }
      MiFreeLargePageMemory(v5, 1u, v11);
      v18 = 24576LL;
      v19 = -512LL;
      v20 = 512LL;
    }
    a2 += v19;
    if ( !a2 )
    {
      break;
    }
    v8 += v18;
    v5 += v20;
  }
  if ( v6 )
  {
    MiFreeLargePageCharges(v7, v6, v11);
  }
}
