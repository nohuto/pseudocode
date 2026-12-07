/*
 * XREFs of PopConnectedStandbySettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopFanUpdateCsState
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopConnectedStandbySettingCallback(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  int v4; // ecx
  char v5; // r9
  bool v6; // zf

  v3 = *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 - *a1;
  if ( *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 == *a1 )
  {
    v3 = *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4 - a1[1];
  }
  if ( v3 || a3 != 4 || !a2 )
  {
    return 0LL;
  }
  if ( SSHSupportIsPlatformAoAc() )
  {
    if ( PopMonitorOffDueToSleep == v5 )
    {
      if ( (_DWORD)qword_140F11124 || PopHiberBootForceMonitorOff )
      {
        PopMonitorOffDueToSleep = 1;
        return 0LL;
      }
      v6 = v4 == 0;
    }
    else
    {
      PopMonitorOffDueToSleep = v5;
      v6 = v4 == 0;
      if ( v4 )
      {
        return 0LL;
      }
    }
    PopFanUpdateCsState(!v6);
    return 0LL;
  }
  return 3221225659LL;
}
