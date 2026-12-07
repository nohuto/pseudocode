/*
 * XREFs of PopBroadcastLegacyLidSwitchChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExNotifyCallback
 */

__int64 __fastcall PopBroadcastLegacyLidSwitchChangeCallback(_QWORD *a1, unsigned int *a2, int a3)
{
  __int64 v3; // r9
  unsigned int v4; // ebx

  v3 = *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 - *a1;
  if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 == *a1 )
  {
    v3 = *(_QWORD *)GUID_LIDSWITCH_STATE_CHANGE.Data4 - a1[1];
  }
  if ( !v3 && a3 == 4 && a2 )
  {
    v4 = 0;
    ExNotifyCallback(ExCbPowerState, (PVOID)4, (PVOID)*a2);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
