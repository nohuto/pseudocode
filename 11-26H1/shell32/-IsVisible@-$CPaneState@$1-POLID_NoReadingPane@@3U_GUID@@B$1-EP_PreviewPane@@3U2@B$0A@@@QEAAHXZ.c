/*
 * XREFs of ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800C4F28
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800C4AF0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800C4D14 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x1800C50DC (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1801ACFA0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x1801C2B80 (-SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1801EF1DC (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x1800C4F4C (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

__int64 __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(__int64 a1)
{
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible();
  return *(_DWORD *)(a1 + 24) & 1;
}
