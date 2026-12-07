/*
 * XREFs of ?GetNumTargetsWithMonitorObjects@VIDPN_MGR@@QEBA_KXZ
 * Callers:
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callees:
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?MonitorGetNumConnectedMonitor@@YAJPEAXPEAI@Z
 */

unsigned __int64 __fastcall VIDPN_MGR::GetNumTargetsWithMonitorObjects(VIDPN_MGR *this)
{
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v2; // r8
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
  v3 = 1;
  if ( (int)MonitorGetNumConnectedMonitor(ContainingAdapter, &v5, v2) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 484;
  }
  if ( v5 > 1 )
  {
    return v5;
  }
  return v3;
}
