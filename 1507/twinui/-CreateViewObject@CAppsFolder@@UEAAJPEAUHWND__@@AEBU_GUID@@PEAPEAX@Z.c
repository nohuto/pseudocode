/*
 * XREFs of ?CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E36E0
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_CreateViewObject@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@PEAPEAX@Z @ 0x18012C494 (-_CreateViewObject@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@.c)
 *     ?InternalRelease@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@IEAAKXZ @ 0x18013255C (-InternalRelease@-$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppsFolderItemState@@U?$InterfaceList@UIAppsFolderItemState2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132630 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppsFolderItemState@@U-$InterfaceList@UIAppsFo.c)
 *     ??$Make@VCAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppsFolderItemState@@@12@XZ @ 0x180132994 (--$Make@VCAppsFolderItemState@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppsFolderItemState@@@12@.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@U?$InterfaceList@UIFolderWithGrepConfiguration@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIAliasedNamespace@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@U?$InterfaceList@UIFolderWithGrepConfiguration@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIAliasedNamespace@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180134270 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolder::CreateViewObject(CAppsFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  unsigned __int64 CurrentThreadId; // rbx
  _QWORD *v8; // rcx
  signed __int64 *v9; // rsi
  unsigned int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  signed __int64 v16; // rax
  int ViewObject; // eax
  __int64 (__fastcall ****v18)(_QWORD, const struct _GUID *, void **); // rax
  __int64 (__fastcall ***v19)(_QWORD, const struct _GUID *, void **); // rbx
  __int64 v20; // r15
  __int64 (__fastcall *v21)(_QWORD, const struct _GUID *, void **); // rsi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-78h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-70h] BYREF
  int v26; // [rsp+30h] [rbp-68h] BYREF
  const char *v27; // [rsp+38h] [rbp-60h]
  __int64 v28; // [rsp+40h] [rbp-58h]
  char v29; // [rsp+48h] [rbp-50h]
  _QWORD v30[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v31; // [rsp+60h] [rbp-38h]
  DWORD v32; // [rsp+68h] [rbp-30h]
  int *v33; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v30[1] = CLauncherTelemetry::Instance();
  v29 = 0;
  v33 = &v26;
  v26 = 0;
  v27 = "AppsFolder_CreateViewObject";
  v28 = 0LL;
  v30[0] = 0LL;
  v31 = 0LL;
  v32 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v8 = (_QWORD *)wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  v9 = &wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  if ( v8 )
  {
    while ( *((_DWORD *)v8 + 2) != (_DWORD)CurrentThreadId )
    {
      v8 = (_QWORD *)v8[2];
      if ( !v8 )
        goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    v8 = malloc(0x18uLL);
    if ( v8 )
    {
      *v8 = 0LL;
      *((_DWORD *)v8 + 2) = CurrentThreadId;
      v8[2] = 0LL;
      _m_prefetchw(v9);
      do
      {
        v16 = *v9;
        v8[2] = *v9;
      }
      while ( v16 != _InterlockedCompareExchange64(v9, (signed __int64)v8, v16) );
    }
    else
    {
      v8 = 0LL;
    }
  }
  v30[0] = v8;
  if ( v8 )
  {
    v31 = *v8;
    *v8 = v30;
    v32 = GetCurrentThreadId();
  }
  *a4 = 0LL;
  v10 = -2147467262;
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v11 )
  {
    ViewObject = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_CreateViewObject((char *)this + 48, this, a4);
    v10 = ViewObject;
    if ( ViewObject >= 0 )
      goto LABEL_17;
    v23 = 354LL;
LABEL_39:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)ViewObject);
    goto LABEL_17;
  }
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAppsFolderItemState.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAppsFolderItemState.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAppsFolderItemState.Data4;
  if ( !v12 )
  {
    v10 = -2147024882;
    v18 = (__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))Microsoft::WRL::Details::Make<CAppsFolderItemState>(&v24);
    v19 = *v18;
    *v18 = 0LL;
    v20 = v24;
    v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v19 )
    {
      v21 = **v19;
      v22 = (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState,Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
          ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState,Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v19,
              a3,
              a4)
          : v21(v19, a3, a4);
      v10 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x16A,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v22);
    }
    Microsoft::WRL::ComPtr<IAppsFolderItemState>::InternalRelease(&v25);
    goto LABEL_17;
  }
  v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
  if ( !v13 )
  {
    ViewObject = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CAppsFolderItemIDFactory,3>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                   this,
                   a3,
                   a4);
    v10 = ViewObject;
    if ( ViewObject >= 0 )
      goto LABEL_17;
    v23 = 370LL;
    goto LABEL_39;
  }
  v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithGrepConfiguration.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithGrepConfiguration.Data1 )
    v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithGrepConfiguration.Data4;
  if ( !v14 )
  {
    ViewObject = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CAppsFolderItemIDFactory,3>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                   this,
                   a3,
                   a4);
    v10 = ViewObject;
    if ( ViewObject < 0 )
    {
      v23 = 374LL;
      goto LABEL_39;
    }
  }
LABEL_17:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v26);
  return v10;
}
