/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJW4ARRANGEMENT_BASED_VIEW_STATE@@AEBUtagRECT@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 * Callees:
 *     ?s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_VIEW_STATE@@@Z
 */

__int64 __fastcall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(__int64 a1, int a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int ShowCommandFromState; // eax
  __int64 v5; // r9

  *(_DWORD *)(a1 + 48) = a2;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 52) = 0;
  v3 = *a3;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 76) = -1LL;
  *(_QWORD *)(a1 + 68) = -1LL;
  *(_OWORD *)(a1 + 32) = v3;
  *(_OWORD *)(a1 + 84) = v3;
  ShowCommandFromState = CCommonApplicationViewOcclusionPositionImpl::s_GetShowCommandFromState(a2);
  *(_DWORD *)(v5 + 64) = ShowCommandFromState;
  return 0LL;
}
