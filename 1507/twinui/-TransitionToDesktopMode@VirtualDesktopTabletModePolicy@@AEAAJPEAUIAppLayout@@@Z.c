/*
 * XREFs of ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x1804F1298
 * Callers:
 *     ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x1800DF620 (-TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z.c)
 *     ?TabletModePositionerControlLost@VirtualDesktopTabletModePolicy@@UEAAJPEAUIAppLayout@@@Z @ 0x1804F1200 (-TabletModePositionerControlLost@VirtualDesktopTabletModePolicy@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800EFD1C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopTabletModePolicy::TransitionToDesktopMode(
        VirtualDesktopTabletModePolicy *this,
        struct IAppLayout *a2)
{
  __int64 v4; // rdi
  volatile int *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r12
  volatile int *v10; // rdx
  __int64 v11; // rsi
  volatile int *v12; // rdx
  int v13; // eax
  volatile int *v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  int v18[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 10, (volatile int *)a2);
  v4 = *((_QWORD *)this + 9);
  v19 = v4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 9, v5);
  if ( !a2 )
    goto LABEL_19;
  *(_QWORD *)v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  v6 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64))(*(_QWORD *)a2 + 120LL))(a2, 0LL, 1LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    while ( (*(int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, 1LL, v22) >= 0 )
    {
      v20 = 0LL;
      v11 = *((_QWORD *)this + 7);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v20, v10);
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 80LL))(
             v11,
             v23,
             *((_QWORD *)this + 5),
             &v20) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v23 + 160LL))(v23, &v21);
        if ( v13 >= 0 )
        {
          if ( v21 > v9 )
          {
            v9 = v21;
            Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&v19, &v20);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x64,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
            (const char *)(unsigned int)v13);
        }
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v20, v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    v6 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64))(*(_QWORD *)a2 + 120LL))(a2, 0LL, 1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 111LL;
      goto LABEL_14;
    }
    v4 = v19;
    while ( (*(int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, 1LL, v22) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 168LL))(
        *((_QWORD *)this + 6),
        v23,
        v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
LABEL_19:
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 256LL))(*((_QWORD *)this + 6), v4);
    v7 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 208LL))(*((_QWORD *)this + 6), v4);
      v7 = v15;
      if ( v15 >= 0 )
        goto LABEL_24;
      v16 = 122LL;
    }
    else
    {
      v16 = 120LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_24;
  }
  v8 = 89LL;
LABEL_14:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
LABEL_24:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v19, v14);
  return v7;
}
