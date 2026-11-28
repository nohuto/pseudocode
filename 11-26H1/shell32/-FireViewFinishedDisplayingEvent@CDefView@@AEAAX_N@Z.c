/*
 * XREFs of ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801FA3CC
 * Callers:
 *     ?PaintComplete@CDefView@@UEAAXH@Z @ 0x18000C230 (-PaintComplete@CDefView@@UEAAXH@Z.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801FA144 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003E760 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18011C8B4 (-ToString@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801A45F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch@@@details@wi.c)
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEAJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEAJ@Z @ 0x1801FA618 (--$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEAJ@.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA684 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA750 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x1801FA828 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x180214FB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QEAA_NXZ @ 0x180216CD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::FireViewFinishedDisplayingEvent(CDefView *this)
{
  char IsEnabled; // al
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  int ItemNamespaceCLSID; // [rsp+30h] [rbp-50h] BYREF
  int ItemCount; // [rsp+34h] [rbp-4Ch] BYREF
  struct _GUID v14; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v17 = GUID_NULL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(*((struct IShellItem **)this + 102), &v17);
  ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL);
  TelemetryCorrelationVectorServiceProvider::ToString(&pv, *((IUnknown **)this + 18));
  *(_QWORD *)&v14.Data1 = pv;
  FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying<_ITEMIDLIST_ABSOLUTE * &,_GUID &,unsigned int &,char *,long &>(
    (_DWORD)this + 808,
    (unsigned int)&v17,
    (unsigned int)&ItemCount,
    (unsigned int)&v14,
    (__int64)&ItemNamespaceCLSID);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 18),
         &GUID_2a3af3d4_c332_48a5_96f7_dd3679031f59,
         &GUID_2a3af3d4_c332_48a5_96f7_dd3679031f59,
         &ppvOut) >= 0 )
  {
    v14 = v17;
    (*(void (__fastcall **)(void *, _QWORD, struct _GUID *, LPVOID))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      *((_QWORD *)this + 101),
      &v14,
      pv);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 1362) )
      goto LABEL_18;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v3 = *((_QWORD *)this + 18);
    if ( IsEnabled )
    {
      v4 = FileExplorerSessionWatcher::PostEventThroughSite(v3, 21LL);
      v5 = retaddr;
      if ( v4 < 0 )
      {
        v6 = 18953LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          v5,
          (void *)v6,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v4);
      }
    }
    else
    {
      v4 = FileExplorerSessionWatcher::RecordEventThroughSite(v3, 21LL);
      v5 = retaddr;
      if ( v4 < 0 )
      {
        v6 = 18957LL;
        goto LABEL_10;
      }
    }
    *((_BYTE *)this + 1362) = 1;
    goto LABEL_18;
  }
  v7 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
  v8 = *((_QWORD *)this + 18);
  if ( v7 )
  {
    v9 = FileExplorerSessionWatcher::PostEventThroughSite(v8, 21LL);
    v10 = retaddr;
    if ( v9 >= 0 )
      goto LABEL_18;
    v11 = 18966LL;
  }
  else
  {
    v9 = FileExplorerSessionWatcher::RecordEventThroughSite(v8, 21LL);
    v10 = retaddr;
    if ( v9 >= 0 )
      goto LABEL_18;
    v11 = 18970LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v10,
    (void *)v11,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v9);
LABEL_18:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FEDelayCommands>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FEDelayCommands>::GetImpl'::`2'::impl) )
    CDefView::OnPaintDone((CDefView *)((char *)this + 344));
  *((_BYTE *)this + 1360) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
    1u,
    1u);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( pv )
    CoTaskMemFree(pv);
}
