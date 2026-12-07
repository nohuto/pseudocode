/*
 * XREFs of VfInitVerifierComponents
 * Callers:
 *     VfInitBootDriversLoaded
 *     VfInitSystemNoRebootNeeded
 * Callees:
 *     VfKeCheckForChanges
 *     ViSettingsIoCheckForChanges
 */

void __fastcall VfInitVerifierComponents(char a1, __int64 a2, __int64 a3, char a4)
{
  if ( a4 )
  {
    VfKeCheckForChanges(a1);
  }
  if ( (MmVerifierData & 0x10) != 0 )
  {
    ViSettingsIoCheckForChanges(a1);
  }
  ViVerifierEnabled = 1;
}
