/*
 * XREFs of PoPowerOffMonitor
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PoBlockConsoleSwitch
 *     PoEndPowerStateTasks
 *     PopDispatchStateCallout
 *     PoStartPowerStateTasks
 *     PoUnblockConsoleSwitch
 */

__int64 PoPowerOffMonitor()
{
  unsigned int v0; // ebx
  __int128 v2; // [rsp+20h] [rbp-30h] BYREF
  __int128 v3; // [rsp+30h] [rbp-20h]
  __int64 v4; // [rsp+40h] [rbp-10h]
  int v5; // [rsp+60h] [rbp+10h] BYREF

  v5 = 0;
  v3 = 0LL;
  DWORD2(v3) = 1;
  v2 = 0LL;
  v4 = 0LL;
  v5 = PoBlockConsoleSwitch((__int64)&v2);
  PoStartPowerStateTasks((__int64)&v2);
  LODWORD(v4) = 12;
  v0 = PopDispatchStateCallout((__int64)&v2, &v5);
  PoEndPowerStateTasks((__int64)&v2);
  PoUnblockConsoleSwitch((__int64)&v2, v5);
  return v0;
}
