/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1801849D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18000D320 (-StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x18000D7F0 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000DAA0 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18000DAA0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x180046CA0 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006AD10 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006AD48 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800BDF48 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18016297C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1801817A0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1801E3BF0 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1801F6244 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18020462C (--0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18027B340 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1804892AC (--1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator() @ 0x180489AFC (_lambda_b2fa18f82e92ac053a19ce2beb5dd33d_--operator().c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804D0330 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // ebx
  char *v5; // rsi
  int v6; // eax
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v7; // rbx
  bool v8; // dl
  int v9; // eax
  int v10; // ebx
  CLegacyViewState *v11; // rcx
  struct CListViewHost *v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  struct DiagnosticsInfo *v16; // [rsp+20h] [rbp-E0h] BYREF
  const char *v17; // [rsp+28h] [rbp-D8h]
  const char *v18; // [rsp+30h] [rbp-D0h]
  int v19; // [rsp+38h] [rbp-C8h]
  _BYTE v20[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-B0h] BYREF
  HINSTANCE v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23[2]; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+74h] [rbp-8Ch]
  _QWORD v25[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  HIDWORD(v22) = 0;
  v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)&v22 + 4);
  if ( v4 >= 0 && (*((_DWORD *)this + 214) != HIDWORD(v22) || !SHIsSameObject(*((struct IUnknown **)this + 108), a2)) )
  {
    v5 = (char *)this - 72;
    *((_DWORD *)this + 212) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 128LL))(
      *((_QWORD *)this + 105),
      0LL,
      0LL);
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 108, a2);
    *((_DWORD *)this + 214) = HIDWORD(v22);
    v6 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1ACE,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
    *(_DWORD *)(*((_QWORD *)this + 103) + 60LL) = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v20,
      (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
      1);
    if ( (*((_BYTE *)this + 960) & 0x20) != 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)v25,
        (__int64)"InitialIconPositioning");
      v25[0] = &DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
      DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity((DesktopIconLayoutTelemetry::InitialIconPositioning *)v25);
      LOBYTE(v22) = 0;
      v7 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
             (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)v21,
             (void **)this - 9,
             &v22);
      v16 = (struct DiagnosticsInfo *)retaddr;
      v17 = "shell\\shell32\\listviewhost.cpp";
      v18 = "SetCollection";
      LOWORD(v19) = 6880;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v23, v8);
      v9 = lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()(v7);
      v10 = v9;
      if ( v9 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v9,
          (__int64)v23,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)&v16);
      if ( *(_QWORD *)v23 )
        *(_DWORD *)(*(_QWORD *)v23 + 16LL) = v24;
      if ( !(_BYTE)v22 || v10 < 0 )
      {
        v11 = (CListViewHost *)((char *)this + 120);
        v12 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v11, v12);
        else
          CLegacyViewState::_SyncPositions(v11, v12);
      }
      v13 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 856);
      v4 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B01,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v13);
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v25,
        (unsigned __int8)v22);
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning((DesktopIconLayoutTelemetry::InitialIconPositioning *)v25);
      if ( v4 < 0 )
        goto LABEL_25;
    }
    v4 = WrapSinkAndAdviseCollection(
           a2,
           ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64),
           *((_QWORD *)this + 99),
           (char *)this + 872,
           v16,
           v17,
           v18,
           v19);
    if ( v4 < 0 || (v4 = CListViewHost::_PrimeCollection((struct IItemCollection **)this - 9), v4 < 0) )
    {
LABEL_25:
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      *(_QWORD *)v23 = 0LL;
      v14 = *((_QWORD *)this + 110);
      if ( v14
        && (*(int (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v14 + 112LL))(
             v14,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             v23) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v23);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v20);
  }
  return (unsigned int)v4;
}
