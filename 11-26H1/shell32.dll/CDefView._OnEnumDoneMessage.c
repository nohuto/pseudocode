/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62708949@@@details@wil@@QEAA_NXZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_OnEnumDoneMessage(CDefView *this)
{
  char IsEnabled; // al
  IUnknown *v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  char v6; // al
  IUnknown *v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v12[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *((_DWORD *)this + 339) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62708949>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62708949>::GetImpl'::`2'::impl)
    && !*((_BYTE *)this + 1960)
    && !*((_BYTE *)this + 1360) )
  {
    ppvOut.Ptr = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 18),
           &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
           &GUID_0048b6a1_b872_4f55_98b5_b4b2e7058340,
           (void **)&ppvOut) >= 0
      && (*(unsigned int (__fastcall **)(ULONGLONG))(*(_QWORD *)ppvOut.Ptr + 32LL))(ppvOut.Ptr) )
    {
      CDefView::FireViewFinishedDisplayingEvent(this);
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread(
        (__int64)this + 1608,
        (struct wil::details::IFailureCallback *)v12);
      if ( *v12[34] == 1 )
      {
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
      }
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition(v12);
    }
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&ppvOut);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 1361) )
    {
      if ( *((_BYTE *)this + 1362) )
      {
        goto LABEL_28;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v3 = (IUnknown *)*((_QWORD *)this + 18);
      if ( IsEnabled )
      {
        v4 = FileExplorerSessionWatcher::PostEventThroughSite(v3, 0x15u, 0LL);
        if ( v4 < 0 )
        {
          v5 = 4911LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v5,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v4);
        }
      }
      else
      {
        v4 = FileExplorerSessionWatcher::RecordEventThroughSite(v3, 0x15u, 0LL);
        if ( v4 < 0 )
        {
          v5 = 4915LL;
          goto LABEL_18;
        }
      }
      *((_BYTE *)this + 1362) = 1;
      goto LABEL_28;
    }
    if ( !*((_BYTE *)this + 1363) )
    {
      v6 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v7 = (IUnknown *)*((_QWORD *)this + 18);
      if ( v6 )
      {
        v8 = FileExplorerSessionWatcher::PostEventThroughSite(v7, 0x18u, 0LL);
        if ( v8 < 0 )
        {
          v9 = 4929LL;
LABEL_26:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v9,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v8);
        }
      }
      else
      {
        v8 = FileExplorerSessionWatcher::RecordEventThroughSite(v7, 0x18u, 0LL);
        if ( v8 < 0 )
        {
          v9 = 4933LL;
          goto LABEL_26;
        }
      }
      *((_BYTE *)this + 1363) = 1;
    }
  }
LABEL_28:
  CDefView::_FireEvent(this, 201, 0LL);
  IUnknown_Exec(*((_QWORD *)this + 80), (__int64)&CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  if ( (*((_DWORD *)this + 222) & 0x600000) != 0x600000 )
  {
    ++*((_DWORD *)this + 250);
  }
  v10 = *((_QWORD *)this + 127);
  if ( v10 )
  {
    *((_QWORD *)this + 127) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
