/*
 * XREFs of ?HandleTSRequestForUserModeRimDevices@CHidInput@@EEAAXW4InputTSRequest@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDirectPnpRemoveUserModeRimDevices
 *     RIMDirectStartUserModeRimDeviceClassNotifications
 *     RIMDirectStopUserModeRimDeviceClassNotifications
 */

void __fastcall CHidInput::HandleTSRequestForUserModeRimDevices(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  if ( a2 )
  {
    v3 = (unsigned int)(a2 - 1);
    if ( (_DWORD)v3 )
    {
      v4 = (unsigned int)(v3 - 1);
      if ( (_DWORD)v4 )
      {
        if ( (_DWORD)v4 == 1 )
        {
          RIMDirectStopUserModeRimDeviceClassNotifications(a1, v4, a3);
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1019);
        }
      }
      else
      {
        RIMDirectStartUserModeRimDeviceClassNotifications(a1, v4, a3);
      }
    }
    else
    {
      RIMDirectPnpRemoveUserModeRimDevices(a1, v3);
    }
  }
}
