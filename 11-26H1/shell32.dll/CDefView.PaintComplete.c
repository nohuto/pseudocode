/*
 * XREFs of ?PaintComplete@CDefView@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall CDefView::PaintComplete(CDefView *this, int a2)
{
  char IsEnabled; // al
  IUnknown *v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  volatile signed __int32 *v8[42]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( !*((_BYTE *)this + 913) && *((_DWORD *)this + 226) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v5 = (IUnknown *)*((_QWORD *)this - 38);
    if ( IsEnabled )
    {
      v6 = FileExplorerSessionWatcher::PostEventThroughSite(v5, 3u, 0LL);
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
      v6 = FileExplorerSessionWatcher::RecordEventThroughSite(v5, 3u, 0LL);
      if ( v6 >= 0 )
      {
        goto LABEL_12;
      }
      v7 = 18894LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_12;
  }
LABEL_2:
  if ( *((_DWORD *)this + 227) && !*((_BYTE *)this + 912) )
  {
    CDefView::FireViewFinishedDisplayingEvent((CDefView *)((char *)this - 448));
  }
  if ( a2 )
  {
    FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread(
      (__int64)this + 1160,
      (struct wil::details::IFailureCallback *)v8);
    if ( *v8[34] == 1 )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    }
    FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition(v8);
  }
}
