/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x180307804
 * Callers:
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 *     ?OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030EA10 (-OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
