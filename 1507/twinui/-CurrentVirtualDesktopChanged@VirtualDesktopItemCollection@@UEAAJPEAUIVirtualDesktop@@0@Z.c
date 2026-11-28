/*
 * XREFs of ?CurrentVirtualDesktopChanged@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18038AA90
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800AD32C (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIVirtualDesktopItemInternal@@@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038A9FC (--$As@UIVirtualDesktopItemInternal@@@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::CurrentVirtualDesktopChanged(
        VirtualDesktopItemCollection *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  _QWORD *v3; // rsi
  _QWORD *v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  CMultitaskingViewElementBase **v9; // rax
  int v10; // ebx
  volatile int *v11; // rdx
  bool v12; // zf
  __int64 v13; // rbx
  __int64 v14; // rax
  CMultitaskingViewElementBase **v15; // rax
  int v16; // ebx
  volatile int *v17; // rdx
  __int64 v18; // rax
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF
  __int64 v21; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  char v23; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v24; // [rsp+78h] [rbp+48h] BYREF

  v3 = (_QWORD *)*((_QWORD *)this - 16);
  v6 = &v3[*((_QWORD *)this - 15)];
  while ( 1 )
  {
    if ( v3 == v6 )
      return 0LL;
    v24 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IObservableItem>::As<IVirtualDesktopItemInternal>(v3, (__int64 *)&v24);
    v8 = v7;
    if ( v7 < 0 )
      break;
    v9 = (CMultitaskingViewElementBase **)(*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v24 + 72))(v24, &v20);
    v10 = SHIsSameObject(*v9, a2);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v20, v11);
    v12 = v10 == 0;
    v13 = (__int64)v24;
    v14 = *v24;
    if ( v12 )
    {
      v15 = (CMultitaskingViewElementBase **)(*(__int64 (__fastcall **)(__int64 *, __int64 *))(v14 + 72))(v24, &v21);
      v16 = SHIsSameObject(*v15, a3);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v21, v17);
      if ( !v16 )
        goto LABEL_8;
      v13 = (__int64)v24;
      v23 = 1;
      v14 = *v24;
    }
    else
    {
      v23 = 0;
    }
    v18 = (*(__int64 (__fastcall **)(__int64))(v14 + 56))(v13);
    ObservableProperty<bool>::operator=(v18, &v23);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ++v3;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8C,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v8;
}
