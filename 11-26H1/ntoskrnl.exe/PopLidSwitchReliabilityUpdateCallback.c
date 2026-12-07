/*
 * XREFs of PopLidSwitchReliabilityUpdateCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PopBroadcastSessionInfo
 *     PopPowerButtonLidReliabilityUpdated
 */

__int64 __fastcall PopLidSwitchReliabilityUpdateCallback(_QWORD *a1, int *a2, int a3)
{
  __int64 v4; // r9
  __int128 v5; // xmm0
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v7 = 0uLL;
  v4 = *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 - *a1;
  if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 == *a1 )
  {
    v4 = *(_QWORD *)GUID_LIDSWITCH_STATE_RELIABILITY.Data4 - a1[1];
  }
  if ( v4 || a3 != 4 || !a2 )
  {
    return 3221225485LL;
  }
  v5 = *(_OWORD *)a1;
  v8 = *a2;
  v7 = v5;
  PopBroadcastSessionInfo(0, 20, (__int64)&v7);
  PopPowerButtonLidReliabilityUpdated(*a2 != 0);
  return 0LL;
}
