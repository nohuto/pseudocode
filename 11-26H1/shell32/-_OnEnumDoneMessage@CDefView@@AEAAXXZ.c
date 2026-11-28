/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801FA144
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x18000C530 (-TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180030A74 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ @ 0x1800A2770 (--1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801FA3CC (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA684 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA750 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x1801FA828 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x180214FB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62708949@@@details@wil@@QEAA_NXZ @ 0x18034C854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62708949@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_OnEnumDoneMessage(CDefView *this)
{
  bool v2; // dl
  char IsEnabled; // al
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  void *ppvOut[2]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v13[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *((_DWORD *)this + 339) = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62708949>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62708949>::GetImpl'::`2'::impl)
    && !*((_BYTE *)this + 1960)
    && !*((_BYTE *)this + 1360) )
  {
    ppvOut[0] = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 18),
           &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
           &GUID_0048b6a1_b872_4f55_98b5_b4b2e7058340,
           ppvOut) >= 0
      && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0]) )
    {
      CDefView::FireViewFinishedDisplayingEvent(this, v2);
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread(
        (__int64)this + 1608,
        (struct wil::details::IFailureCallback *)v13);
      if ( *(_DWORD *)v13[34] == 1 )
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition((FileExplorerTelemetry::UIItemsView_ViewModeTransition *)v13);
    }
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)ppvOut);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 1361) )
    {
      if ( *((_BYTE *)this + 1362) )
        goto LABEL_28;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v4 = *((_QWORD *)this + 18);
      if ( IsEnabled )
      {
        v5 = FileExplorerSessionWatcher::PostEventThroughSite(v4, 21LL);
        if ( v5 < 0 )
        {
          v6 = 4911LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v6,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v5);
        }
      }
      else
      {
        v5 = FileExplorerSessionWatcher::RecordEventThroughSite(v4, 21LL);
        if ( v5 < 0 )
        {
          v6 = 4915LL;
          goto LABEL_18;
        }
      }
      *((_BYTE *)this + 1362) = 1;
      goto LABEL_28;
    }
    if ( !*((_BYTE *)this + 1363) )
    {
      v7 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v8 = *((_QWORD *)this + 18);
      if ( v7 )
      {
        v9 = FileExplorerSessionWatcher::PostEventThroughSite(v8, 24LL);
        if ( v9 < 0 )
        {
          v10 = 4929LL;
LABEL_26:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v10,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      else
      {
        v9 = FileExplorerSessionWatcher::RecordEventThroughSite(v8, 24LL);
        if ( v9 < 0 )
        {
          v10 = 4933LL;
          goto LABEL_26;
        }
      }
      *((_BYTE *)this + 1363) = 1;
    }
  }
LABEL_28:
  CDefView::_FireEvent(this, 201, 0LL);
  IUnknown_Exec(*((_QWORD *)this + 80), &CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  if ( (*((_DWORD *)this + 222) & 0x600000) != 0x600000 )
    ++*((_DWORD *)this + 250);
  v11 = *((_QWORD *)this + 127);
  if ( v11 )
  {
    *((_QWORD *)this + 127) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
