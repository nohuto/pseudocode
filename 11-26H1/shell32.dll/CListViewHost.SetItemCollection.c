/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // ebx
  char *v5; // rsi
  int v6; // eax
  bool **v7; // rbx
  int v8; // eax
  int v9; // ebx
  CLegacyViewState *v10; // rcx
  struct IViewSettings **v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  struct DiagnosticsInfo *v15[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v16; // [rsp+38h] [rbp-C8h]
  _BYTE v17[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-B0h] BYREF
  HINSTANCE v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20[2]; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+74h] [rbp-8Ch]
  volatile signed __int32 *v22[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  HIDWORD(v19) = 0;
  v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)&v19 + 4);
  if ( v4 >= 0 && (*((_DWORD *)this + 214) != HIDWORD(v19) || !SHIsSameObject(*((struct IUnknown **)this + 108), a2)) )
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
    *((_DWORD *)this + 214) = HIDWORD(v19);
    v6 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6862LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
    }
    *(_DWORD *)(*((_QWORD *)this + 103) + 60LL) = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v17,
      (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
      1);
    if ( (*((_BYTE *)this + 960) & 0x20) != 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)v22,
        (__int64)"InitialIconPositioning");
      v22[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
      DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity((DesktopIconLayoutTelemetry::InitialIconPositioning *)v22);
      LOBYTE(v19) = 0;
      v7 = (bool **)_lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
                      (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)v18,
                      (void **)this - 9,
                      &v19);
      v15[0] = (struct DiagnosticsInfo *)retaddr;
      v15[1] = (struct DiagnosticsInfo *)"shell\\shell32\\listviewhost.cpp";
      v15[2] = (struct DiagnosticsInfo *)"SetCollection";
      v16 = 6880;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v20);
      v8 = lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()(v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v8,
          (__int64)v20,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v15);
      }
      if ( *(_QWORD *)v20 )
      {
        *(_DWORD *)(*(_QWORD *)v20 + 16LL) = v21;
      }
      if ( !(_BYTE)v19 || v9 < 0 )
      {
        v10 = (CListViewHost *)((char *)this + 120);
        v11 = (struct IViewSettings **)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
        {
          CLegacyViewState::_SyncOrder(v10, v11);
        }
        else
        {
          CLegacyViewState::_SyncPositions((HDPA *)v10, (struct CListViewHost *)v11);
        }
      }
      v12 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 856);
      v4 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          6913LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v12);
      }
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v22,
        (unsigned __int8)v19);
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning(v22);
      if ( v4 < 0 )
      {
        goto LABEL_25;
      }
    }
    v4 = WrapSinkAndAdviseCollection(
           (__int64)a2,
           ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64),
           *((_QWORD *)this + 99),
           (__int64)this + 872);
    if ( v4 < 0 || (v4 = CListViewHost::_PrimeCollection((struct IItemCollection **)this - 9), v4 < 0) )
    {
LABEL_25:
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      *(_QWORD *)v20 = 0LL;
      v13 = *((_QWORD *)this + 110);
      if ( v13
        && (*(int (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v13 + 112LL))(
             v13,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             v20) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v20);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v17);
  }
  return (unsigned int)v4;
}
