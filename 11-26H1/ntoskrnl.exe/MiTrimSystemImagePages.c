/*
 * XREFs of MiTrimSystemImagePages
 * Callers:
 *     MiSetPagingOfDriver
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiGetContainingPageTable
 *     MiMakePrototypePteDirect
 *     MiMakeTransitionPte
 *     MiPfnShareCountIsZero
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiTrimSystemImagePages(__int64 *BugCheckParameter4, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r15
  __int64 *i; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 PrototypePteDirect; // rax
  __int64 v9; // r12
  unsigned __int64 v10; // rbx
  ULONG_PTR ContainingPageTable; // r14
  __int64 v12; // rax
  __int64 v14; // rax
  _KSCHEDULING_GROUP_POLICY v15; // [rsp+80h] [rbp+18h] BYREF

  v15.Value = a3;
  v3 = 0LL;
  for ( i = BugCheckParameter4; i <= a2; ++i )
  {
    v6 = *i;
    if ( (*i & 0x401) == 0x400 )
    {
      v7 = 48 * (((v6 | 1uLL) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( *(__int64 *)(v7 + 40) < 0 )
      {
        PrototypePteDirect = MiMakePrototypePteDirect(*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL);
        if ( *(__int64 *)(v7 + 8) > 0 && (*(_QWORD *)(v7 + 40) & 0x10000000000LL) == 0 )
        {
          PrototypePteDirect |= 0x800uLL;
        }
      }
      else
      {
        PrototypePteDirect = MiMakeTransitionPte(
                               ((v6 | 1uLL) >> 12) & 0xFFFFFFFFFFLL,
                               (*(_DWORD *)(v7 + 16) >> 5) & 0x1F);
      }
      *i = PrototypePteDirect;
      v15.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v15);
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      v9 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
      *(_BYTE *)(v7 + 35) &= ~8u;
      if ( (v6 & 0x40) != 0 || (v10 = 0LL, (v6 & 2) != 0) )
      {
        v10 = MiCaptureDirtyBitToPfn(v7);
      }
      if ( *(__int64 *)(v7 + 40) >= 0 )
      {
        ContainingPageTable = -1LL;
      }
      else
      {
        ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)i);
      }
      if ( (*(_QWORD *)(v7 + 40) & 0x20000000000000LL) == 0 )
      {
        *(_DWORD *)(v7 + 32) = *(_DWORD *)(v7 + 32) & 0xF8FFFFFF | 0x2000000;
      }
      if ( (*(_BYTE *)(v7 + 34) & 7) != 6 )
      {
        MiBadShareCount(v7);
      }
      v14 = (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
      *(_QWORD *)(v7 + 24) = v14 ^ (v14 ^ *(_QWORD *)(v7 + 24)) & 0xC000000000000000uLL;
      if ( !v14 )
      {
        MiPfnShareCountIsZero(v7, 0LL);
      }
      if ( ContainingPageTable != -1LL )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v7 = 48 * ContainingPageTable - 0x220000000000LL;
        v15.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v15);
          }
          while ( *(__int64 *)(v7 + 24) < 0 );
        }
        if ( (*(_BYTE *)(v7 + 34) & 7) != 6 )
        {
          MiBadShareCount(48 * ContainingPageTable - 0x220000000000LL);
        }
        v12 = (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
        *(_QWORD *)(v7 + 24) = v12 ^ (v12 ^ *(_QWORD *)(v7 + 24)) & 0xC000000000000000uLL;
        if ( !v12 )
        {
          MiPfnShareCountIsZero(48 * ContainingPageTable - 0x220000000000LL, 0LL);
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v10 )
      {
        MiReleasePageFileInfo(v9, v10, 1);
      }
      ++v3;
    }
  }
  return v3;
}
