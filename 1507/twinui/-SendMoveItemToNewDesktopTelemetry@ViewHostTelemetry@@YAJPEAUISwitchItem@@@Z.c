/*
 * XREFs of ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x18038E190
 * Callers:
 *     ?MoveItemToNewDesktop@CAllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803851B0 (-MoveItemToNewDesktop@CAllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382C74 (--$As@UIApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?MoveItemToNewDesktop_@MultitaskingViewTelemetry@@QEBAXPEBG@Z @ 0x18038DE98 (-MoveItemToNewDesktop_@MultitaskingViewTelemetry@@QEBAXPEBG@Z.c)
 */

__int64 __fastcall ViewHostTelemetry::SendMoveItemToNewDesktopTelemetry(
        ViewHostTelemetry *this,
        struct ISwitchItem *a2)
{
  wil::TraceLoggingProvider *v3; // rax
  int v5; // eax
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  wil::TraceLoggingProvider *v10; // rax
  unsigned __int16 *v11; // rbx
  MultitaskingViewTelemetry *v12; // rcx
  unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+68h] [rbp+28h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  v3 = MultitaskingViewTelemetry::Instance();
  if ( !wil::TraceLoggingProvider::IsEnabled_(v3) )
    return 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v5 = (**(__int64 (__fastcall ***)(ViewHostTelemetry *, GUID *, __int64 *))this)(
         this,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v19);
    v6 = Microsoft::WRL::ComPtr<IApplicationView>::As<IApplicationView>(v7, &v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v8 = v18;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v8 + 112LL))(v8, &v13);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v10 = MultitaskingViewTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
        {
          v11 = v13;
          MultitaskingViewTelemetry::Instance();
          MultitaskingViewTelemetry::MoveItemToNewDesktop_(v12, (const WCHAR *)v11);
        }
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x27,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
          (const char *)(unsigned int)v9);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x24,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v6;
}
