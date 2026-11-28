/*
 * XREFs of ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18049564C
 * Callers:
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z @ 0x1804955B4 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z.c)
 * Callees:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180032548 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x180032D58 (-_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z.c)
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18003312C (-_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180078798 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_GetDefaultSizeForRect(
        CDesktopPositioner *a1,
        int a2,
        const struct tagRECT *a3,
        _QWORD *a4)
{
  IUnknown *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int MonitorFromRect; // eax
  __int64 v10; // rdx
  int v11; // r15d
  struct IApplicationViewTitlebarConfiguration *v12; // rbx
  LONG cy; // r12d
  struct IImmersiveMonitor *v15; // [rsp+48h] [rbp-39h] BYREF
  struct IApplicationViewTitlebarConfiguration *v16; // [rsp+50h] [rbp-31h] BYREF
  __int64 v17; // [rsp+58h] [rbp-29h] BYREF
  struct tagSIZE v18; // [rsp+60h] [rbp-21h] BYREF
  _QWORD *v19; // [rsp+68h] [rbp-19h]
  __int64 v20; // [rsp+70h] [rbp-11h]
  __int64 v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+80h] [rbp-1h]
  int v23; // [rsp+84h] [rbp+3h]
  __m128i si128; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v20 = -2LL;
  v19 = a4;
  v21 = 0x1F4000001F4LL;
  if ( a2 == 1 )
  {
    v22 = 900;
    v23 = 640;
  }
  else
  {
    v22 = 800;
    v23 = 600;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v16);
  v7 = CDesktopPositioner::_CreateTitlebarConfiguration(v6, &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    MonitorFromRect = CDesktopPositioner::_GetMonitorFromRect(a1, a3, &v15);
    v8 = MonitorFromRect;
    if ( MonitorFromRect >= 0 )
    {
      MonitorFromRect = CDesktopPositioner::_GetWorkAreaSizeFromRect(a1, a3, &v18);
      v8 = MonitorFromRect;
      if ( MonitorFromRect >= 0 )
      {
        v11 = 3;
        v12 = v16;
        cy = v18.cy;
        while ( 1 )
        {
          MonitorFromRect = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, struct IImmersiveMonitor *, _QWORD, int, struct IApplicationViewTitlebarConfiguration *, __int64 *))(**((_QWORD **)a1 + 20) + 48LL))(
                              *((_QWORD **)a1 + 20),
                              *(&v21 + v11),
                              v15,
                              0LL,
                              1,
                              v12,
                              &v17);
          v8 = MonitorFromRect;
          if ( MonitorFromRect < 0 )
            break;
          if ( (v18.cx < (int)v17 || cy < SHIDWORD(v17)) && --v11 >= 0 )
            continue;
          *v19 = v17;
          v8 = 0;
          goto LABEL_18;
        }
        v10 = 522LL;
      }
      else
      {
        v10 = 516LL;
      }
    }
    else
    {
      v10 = 513LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)MonitorFromRect);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1FE,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v16);
  return v8;
}
