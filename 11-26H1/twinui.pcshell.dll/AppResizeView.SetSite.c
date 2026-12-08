/*
 * XREFs of ?SetSite@AppResizeView@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppResizeView::SetSite(AppResizeView *this, struct IUnknown *a2)
{
  IUnknown **v4; // r14
  bool v5; // si
  IUnknown *v6; // rcx
  _DWORD *v7; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rax
  struct IUnknown v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = (IUnknown **)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    v5 = a2 != 0LL;
    goto LABEL_11;
  }
  if ( a2 )
  {
    v5 = 0;
LABEL_11:
    v7 = (_DWORD *)((char *)this + 488);
    goto LABEL_12;
  }
  v6 = (IUnknown *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    IUnknown_SetSite(v6, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 11);
  v11.lpVtbl = 0LL;
  v7 = (_DWORD *)((char *)this + 488);
  if ( *((_DWORD *)this + 122) )
  {
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v11);
    if ( IUnknown_QueryService(
           *v4,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (void **)v8) >= 0 )
    {
      (*((void (__fastcall **)(IUnknownVtbl *, _QWORD))v11.lpVtbl->QueryInterface + 13))(v11.lpVtbl, (unsigned int)*v7);
      *v7 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v5 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v4, (__int64)a2);
  if ( v5 )
  {
    v11.lpVtbl = 0LL;
    if ( !*v7 )
    {
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v11);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (void **)v9) >= 0 )
      {
        (*((void (__fastcall **)(IUnknownVtbl *, unsigned __int64, _DWORD *))v11.lpVtbl->QueryInterface + 12))(
          v11.lpVtbl,
          ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
          v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return 0LL;
}
