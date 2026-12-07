/*
 * XREFs of RtlpConvertFunctionEntry
 * Callers:
 *     CcInitializeBcbProfiler
 *     KiLockExtendedServiceTable
 *     KiLockServiceTable
 *     RtlIsMachineFrameUnwind
 *     RtlMarkExceptionHandlingPages
 *     sub_140C95040
 * Callees:
 *     ProbeForRead
 *     RtlReadULongFromUser
 */

unsigned __int64 __fastcall RtlpConvertFunctionEntry(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned int ULongFromUser; // eax

  v3 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a2 >= 0x7FFFFFFF0000LL )
  {
    ULongFromUser = *(_DWORD *)(a1 + 8);
  }
  else
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)(a1 + 8));
  }
  if ( (ULongFromUser & 1) != 0 )
  {
    v3 = a2 + ULongFromUser - 1LL;
    if ( a2 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead((volatile void *)(a2 + ULongFromUser - 1LL), 1uLL, 4u);
    }
  }
  return v3;
}
