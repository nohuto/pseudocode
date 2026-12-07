/*
 * XREFs of ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 * Callees:
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 */

char __fastcall HasValidCheckpointPosition(struct tagWND *a1)
{
  char v1; // cl
  bool v3; // al

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0 )
  {
    return 1;
  }
  v3 = IsArranged(a1);
  v1 = 0;
  if ( v3 )
  {
    return 1;
  }
  return v1;
}
