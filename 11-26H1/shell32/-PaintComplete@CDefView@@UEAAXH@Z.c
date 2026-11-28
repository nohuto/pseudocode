/*
 * XREFs of ?PaintComplete@CDefView@@UEAAXH@Z @ 0x18000C230
 * Callers:
 *     <none>
 * Callees:
 *     ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x18000C530 (-TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180030A74 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ @ 0x1800A2770 (--1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801FA3CC (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA684 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA750 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x1801FA828 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDefView::PaintComplete(CDefView *this, BOOL a2)
{
  char IsEnabled; // al
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  int v8[68]; // [rsp+20h] [rbp-168h] BYREF
  _DWORD *v9; // [rsp+130h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( !*((_BYTE *)this + 913) && *((_DWORD *)this + 226) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v5 = *((_QWORD *)this - 38);
    if ( IsEnabled )
    {
      v6 = FileExplorerSessionWatcher::PostEventThroughSite(v5, 3LL);
      if ( v6 >= 0 )
      {
LABEL_12:
        *((_BYTE *)this + 913) = 1;
        goto LABEL_2;
      }
      v7 = 18890LL;
    }
    else
    {
      v6 = FileExplorerSessionWatcher::RecordEventThroughSite(v5, 3LL);
      if ( v6 >= 0 )
        goto LABEL_12;
      v7 = 18894LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v6,
      v8[0]);
    goto LABEL_12;
  }
LABEL_2:
  if ( *((_DWORD *)this + 227) && !*((_BYTE *)this + 912) )
    CDefView::FireViewFinishedDisplayingEvent((CDefView *)((char *)this - 448), a2);
  if ( a2 )
  {
    FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread((char *)this + 1160, v8);
    if ( *v9 == 1 )
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition((FileExplorerTelemetry::UIItemsView_ViewModeTransition *)v8);
  }
}
