/*
 * XREFs of ?_RemoveDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?VirtualDesktopDestroyed@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     ??$As@UIVirtualDesktopItemInternal@@@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopItemCollection::_RemoveDesktopItem(RTL_SRWLOCK *this, struct IVirtualDesktop *a2)
{
  struct IUnknown **Ptr; // rdi
  struct IUnknown **v5; // rbp
  int v6; // eax
  unsigned int v7; // ebx
  struct IVirtualDesktop *v8; // rbx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  Ptr = (struct IUnknown **)this[2].Ptr;
  v5 = &Ptr[(__int64)this[3].Ptr];
  while ( Ptr != v5 )
  {
    v12 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IObservableItem>::As<IVirtualDesktopItemInternal>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Ptr,
           &v12);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 96LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
        (const char *)(unsigned int)v6);
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      return v7;
    }
    v8 = *(struct IVirtualDesktop **)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 72LL))(v12, &v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( v8 == a2 )
    {
      v6 = ObservableObjectArray::_RemoveItem(this, Ptr, 1u);
      v7 = v6;
      if ( v6 < 0 )
      {
        v9 = 99LL;
        goto LABEL_9;
      }
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ++Ptr;
  }
  return 2147942487LL;
}
