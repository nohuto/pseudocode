/*
 * XREFs of MiProcessWsInSwapFault
 * Callers:
 *     MiAllocateWsle
 *     MiValidFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetVaAge
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiReleaseWsSwapReservationPfn
 *     MiSetVaAgeListEx
 *     MiWriteValidPteNewProtection
 */

char __fastcall MiProcessWsInSwapFault(__int64 a1, ULONG_PTR a2, unsigned __int64 a3, __int64 *a4)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 PteShadow; // rax
  char result; // al
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+68h] [rbp+10h] BYREF

  v12.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v12);
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  v8 = MiReleaseWsSwapReservationPfn(a2);
  v9 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v8 )
  {
    MiReleasePageFileInfo(v9, v8, 1);
  }
  if ( a4 )
  {
    PteShadow = *a4;
    if ( (unsigned __int64)a4 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a4 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)a4, *a4);
    }
    return MiWriteValidPteNewProtection((unsigned __int64)a4, PteShadow & 0xFFFFFFFFFFFFFFDFuLL);
  }
  else
  {
    result = MiGetVaAge(v9, a3);
    if ( (unsigned __int8)result < 7u && result != 1 )
    {
      return MiSetVaAgeListEx(a1, a3, 1u, 1u, 0);
    }
  }
  return result;
}
