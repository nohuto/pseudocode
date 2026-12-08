/*
 * XREFs of MiRevertPrivateZeroFault
 * Callers:
 *     MiCompletePrivateZeroFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiLockAndDecrementShareCount
 *     MiPfnShareCountIsZero
 *     MiReadPteShadow
 */

__int64 __fastcall MiRevertPrivateZeroFault(__int64 a1)
{
  __int64 v1; // rdi
  __int64 PteShadow; // rax
  ULONG_PTR v4; // rdi
  __int64 v5; // rax
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _KSCHEDULING_GROUP_POLICY v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  v8.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v8);
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  v7[0] = *(_QWORD *)(a1 + 16);
  if ( (v7[0] & 8) != 0 )
  {
    *(_QWORD *)(a1 + 16) &= ~8uLL;
    PteShadow = v7[0];
    if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v7, v7[0]);
    }
    v7[0] = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
  }
  *(_QWORD *)(a1 + 16) &= ~4uLL;
  *(_QWORD *)(a1 + 24) |= 0x4000000000000000uLL;
  if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
  {
    MiBadShareCount(a1);
  }
  v4 = 48 * (v1 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v5 = (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(a1 + 24) = v5 ^ (v5 ^ *(_QWORD *)(a1 + 24)) & 0xC000000000000000uLL;
  if ( !v5 )
  {
    MiPfnShareCountIsZero(a1, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return MiLockAndDecrementShareCount(v4, 2);
}
