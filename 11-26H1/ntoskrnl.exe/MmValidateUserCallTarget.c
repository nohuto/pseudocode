/*
 * XREFs of MmValidateUserCallTarget
 * Callers:
 *     MmCheckForSafeExecution
 *     NtSetInformationProcess
 * Callees:
 *     MiValidateUserCallTarget
 */

__int64 __fastcall MmValidateUserCallTarget(unsigned __int64 a1, int a2)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // r9

  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( ActiveProcessors[5].StaticBitmap[8] )
  {
    return MiValidateUserCallTarget(a1, (__int64)&ActiveProcessors[5].StaticBitmap[7] + (a2 != 0 ? 0x20 : 0));
  }
  else
  {
    return 1LL;
  }
}
