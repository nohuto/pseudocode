/*
 * XREFs of PopBlockSessionSwitch
 * Callers:
 *     PopScreenOn
 *     PoSessionBuiltinPanelState
 *     PoSessionEngagementUpdate
 *     PoSessionPowerControl
 * Callees:
 *     PoBlockConsoleSwitchEx
 *     PopDispatchStateCallout
 */

__int64 __fastcall PopBlockSessionSwitch(char a1, unsigned int *a2)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-30h] BYREF
  __int128 v5; // [rsp+30h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-10h]
  unsigned int v7; // [rsp+60h] [rbp+10h] BYREF

  v5 = 0LL;
  DWORD2(v5) = 1;
  v6 = 0LL;
  v4 = 0LL;
  if ( a1 )
  {
    v7 = 0;
    PoBlockConsoleSwitchEx((__int64)&v4, &v7, 0LL);
    result = v7;
    *a2 = v7;
  }
  else
  {
    v7 = *a2;
    LODWORD(v6) = 7;
    return PopDispatchStateCallout((__int64)&v4, (int *)&v7);
  }
  return result;
}
