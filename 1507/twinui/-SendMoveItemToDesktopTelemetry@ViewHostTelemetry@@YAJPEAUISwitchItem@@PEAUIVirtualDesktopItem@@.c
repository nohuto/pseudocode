/*
 * XREFs of ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18038DF38
 * Callers:
 *     ?MoveItemToDesktop@CAllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180385010 (-MoveItemToDesktop@CAllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382C74 (--$As@UIApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z @ 0x18038DDD4 (-MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ViewHostTelemetry::SendMoveItemToDesktopTelemetry(
        ViewHostTelemetry *this,
        struct ISwitchItem *a2,
        struct IVirtualDesktopItem *a3)
{
  wil::TraceLoggingProvider *v5; // rax
  int v7; // eax
  int v8; // ebx
  _QWORD *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // rax
  volatile int *v14; // rdx
  __int64 v15; // rdi
  int v16; // eax
  wil::TraceLoggingProvider *v17; // rax
  unsigned __int16 *v18; // rbx
  MultitaskingViewTelemetry *v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h]
  __int64 v26; // [rsp+50h] [rbp-20h]
  struct _GUID v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = MultitaskingViewTelemetry::Instance();
  if ( !wil::TraceLoggingProvider::IsEnabled_(v5) )
    return 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v7 = (**(__int64 (__fastcall ***)(ViewHostTelemetry *, GUID *, __int64 *))this)(
         this,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v21);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v22 = 0LL;
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v23);
    v8 = Microsoft::WRL::ComPtr<IApplicationView>::As<IApplicationView>(v9, &v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_20;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v10 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
            a2,
            &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d,
            &v20);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v13 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 72LL))(v20, &v23);
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(*(_QWORD *)*v13 + 32LL))(*v13, &v27);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v23, v14);
      if ( v8 >= 0 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v15 = v22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v15 + 112LL))(v15, &v24);
        v8 = v16;
        if ( v16 >= 0 )
        {
          v17 = MultitaskingViewTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v17) )
          {
            v18 = v24;
            MultitaskingViewTelemetry::Instance();
            MultitaskingViewTelemetry::MoveItemToDesktop_(v19, (const WCHAR *)v18, &v27);
          }
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x17,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
            (const char *)(unsigned int)v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        goto LABEL_18;
      }
      v11 = (unsigned int)v8;
      v12 = 20LL;
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 17LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
      (const char *)v11);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xB,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
    (const char *)(unsigned int)v7);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v8;
}
