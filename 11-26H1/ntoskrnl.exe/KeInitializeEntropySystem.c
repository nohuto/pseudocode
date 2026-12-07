/*
 * XREFs of KeInitializeEntropySystem
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KeInitializeEntropySystem(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 i; // rdi

  if ( KiEntropyTimingRoutine )
  {
    return 3221225485LL;
  }
  v6 = KeNumberProcessors_0;
  for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
  {
    guard_dispatch_icall_no_overrides(KiProcessorBlock[i] + 37028, 256LL, a3);
  }
  KiEntropyTimingRoutine = a1;
  return 0LL;
}
