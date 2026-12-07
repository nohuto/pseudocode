/*
 * XREFs of PopStartStopTtmSxTranstion
 * Callers:
 *     TtmpInitiateModernStandbyTransition
 * Callees:
 *     PopExecutePowerAction
 */

__int64 __fastcall PopStartStopTtmSxTranstion(char a1)
{
  int v2[4]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v3[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v4; // [rsp+48h] [rbp-20h]
  __int64 v5; // [rsp+58h] [rbp-10h]

  v2[2] = 0;
  v5 = 0LL;
  v4 = 0LL;
  if ( a1 )
  {
    if ( !PopTtmIsSxTransitionInProgress )
    {
      v3[0] = 5;
      v3[1] = 128;
      v2[0] = 2;
      v2[1] = 1;
      PopExecutePowerAction((__int64)v3, 0, v2, 4, 1u);
    }
    return 0LL;
  }
  if ( !PopTtmIsSxTransitionInProgress )
  {
    return 0LL;
  }
  PopTtmIsSxCompleteNotificationPending = 1;
  return 259LL;
}
