/*
 * XREFs of ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 *     ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ
 */

__int64 __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(__int64 a1)
{
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(a1);
  return *(_DWORD *)(a1 + 24) & 1;
}
