/*
 * XREFs of VfSettingsCheckForChanges
 * Callers:
 *     VfSetVerifierInformation
 * Callees:
 *     VfKeCheckForChanges
 *     VfSettingsApplyMiscellaneousChecks
 *     ViDeadlockDetectionApplySettings
 *     ViSettingsEnableKernelHandleChecking
 *     ViSettingsIoCheckForChanges
 */

void __fastcall VfSettingsCheckForChanges(__int16 a1, __int16 a2, __int16 a3, char a4)
{
  __int16 v8; // di
  int v9; // ecx
  BOOL v10; // ecx

  VfKeCheckForChanges(a4);
  v8 = a1 & a3;
  if ( (a2 & 8) != 0 )
  {
    if ( (a1 & 8) == 0 )
    {
      MmTrackLockedPages = 1;
    }
  }
  else if ( (v8 & 8) != 0 )
  {
    MmTrackLockedPages |= 0x10000000u;
  }
  ViSettingsIoCheckForChanges(a4);
  if ( (a2 & 0x20) != 0 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      goto LABEL_12;
    }
    v9 = 1;
  }
  else
  {
    if ( (v8 & 0x20) == 0 )
    {
      goto LABEL_12;
    }
    v9 = 0;
  }
  ViDeadlockDetectionApplySettings(v9);
LABEL_12:
  if ( (a2 & 0x800) != 0 )
  {
    v10 = (a1 & 0x800) == 0;
    if ( (a1 & 0x800) != 0 )
    {
      return;
    }
  }
  else
  {
    if ( (v8 & 0x800) == 0 )
    {
      return;
    }
    v10 = 0;
  }
  ViSettingsEnableKernelHandleChecking(v10);
  VfSettingsApplyMiscellaneousChecks();
}
