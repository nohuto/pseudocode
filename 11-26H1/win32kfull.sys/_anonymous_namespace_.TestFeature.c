/*
 * XREFs of _anonymous_namespace_::TestFeature
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::TestFeature(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return ((unsigned int)a1 & *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 64568) + 28LL)) == (_DWORD)a1;
}
