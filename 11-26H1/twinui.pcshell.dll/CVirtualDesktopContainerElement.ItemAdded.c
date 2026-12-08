/*
 * XREFs of ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z
 *     ?VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CVirtualDesktopContainerElement::ItemAdded(
        CVirtualDesktopContainerElement *this,
        struct IObservableObjectArray *a2,
        struct IObservableItem *a3)
{
  CVirtualDesktopContainerElement *v5; // rdi
  const struct _GUID *v6; // r8
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF
  void *v12; // [rsp+78h] [rbp+38h] BYREF

  v5 = (CVirtualDesktopContainerElement *)((char *)this - 208);
  v8 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (_EVENT_DATA_DESCRIPTOR *)v9,
    &v8,
    (__int64)&GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v12 = 0LL;
  ElementHelpers::GetAncestorElementOfType(&v11, (__int64)v5);
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = VirtualDesktopAddAnimationCoordinator_CreateInstance(
           *((struct ISwitchThumbnailFactory **)this + 4),
           *((_DWORD *)this - 35) - *((_DWORD *)this - 37),
           v6,
           &v12);
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v11 + 392LL))(v11, v12);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        58LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  CVirtualDesktopContainerElement::ItemAddedInternal(v5, a3);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 48LL))(
    (char *)this + 8,
    *(_QWORD *)(*((_QWORD *)this - 24) + 8LL * *((_QWORD *)this - 23) - 8));
  if ( v11 && v12 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 72LL))(v12);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 392LL))(v11, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v9);
}
