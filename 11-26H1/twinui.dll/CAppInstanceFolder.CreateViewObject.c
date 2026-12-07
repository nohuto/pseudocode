/*
 * XREFs of ?CreateViewObject@CAppInstanceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCAppInstanceView@@AEAPEAUHWND__@@PEAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInstanceView@@@12@AEAPEAUHWND__@@$$QEAPEAVCAppInstanceFolder@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::CreateViewObject(
        LPCITEMIDLIST *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  LPCITEMIDLIST *v9; // r15
  HRESULT v10; // ebx
  void *v11; // rbx
  int (__fastcall *v12)(void *, void *, _QWORD); // rdi
  int (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v15; // rax
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, void **); // rcx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  LPCITEMIDLIST *v23; // [rsp+38h] [rbp-8h] BYREF
  HWND v24; // [rsp+78h] [rbp+38h] BYREF
  int (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+48h] BYREF

  v24 = a2;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
  {
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  }
  if ( v8 )
  {
    return (unsigned int)-2147467262;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v9 = this - 4;
  v10 = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v10 >= 0 )
  {
    v25 = 0LL;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)*(this - 2),
           (const GUID *const)&SID_AppInstanceViewCache,
           &GUID_61a26427_a66a_4772_8cb9_1aabdb6c618e,
           &ppvOut) >= 0 )
    {
      v11 = ppvOut;
      v12 = *(int (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      if ( v12(v11, ppv, &v25) >= 0 )
      {
        if ( a2 )
        {
          v22 = 0LL;
          v13 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
          v14 = **v25;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          if ( v14(v13, &GUID_a5aac9b0_24b4_4376_826e_fe8551c70025, &v22) >= 0 )
          {
            (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v22 + 240LL))(v22, a2);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
        goto LABEL_17;
      }
    }
    v23 = v9;
    v15 = Microsoft::WRL::Details::Make<CAppInstanceView,HWND__ * &,CAppInstanceFolder *>(&v22, &v24, &v23);
    v16 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))((*v15 + 40) & -(__int64)(*v15 != 0));
    *v15 = 0LL;
    v23 = (LPCITEMIDLIST *)v25;
    v25 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v17 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::Release(v17);
    }
    v18 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v25;
    if ( v25 )
    {
      if ( !ppvOut )
      {
LABEL_18:
        v10 = (**v18)(v18, a3, a4);
        goto LABEL_19;
      }
      v10 = (*(__int64 (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, ppv, v25);
      if ( v10 >= 0 )
      {
LABEL_17:
        v18 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v25;
        goto LABEL_18;
      }
    }
    else
    {
      v10 = -2147024882;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
