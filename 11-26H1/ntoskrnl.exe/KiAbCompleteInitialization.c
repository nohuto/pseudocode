/*
 * XREFs of KiAbCompleteInitialization
 * Callers:
 *     KiCompleteKernelInit
 * Callees:
 *     ExInitializeLookasideListExInternal
 */

__int64 KiAbCompleteInitialization()
{
  __int64 result; // rax

  result = KiAbpGlobalState;
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    return ExInitializeLookasideListExInternal(&stru_140E265C0, 0LL, 0LL, 512, 0, 0x50uLL, 1699242561, 1024, 0);
  }
  return result;
}
