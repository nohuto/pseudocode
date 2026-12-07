/*
 * XREFs of ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?_ReLayoutAllApps@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?ControlGained@SurfaceHubPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUCRect@Geometry@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_SetPositionerMonitor@SurfaceHubPositioner@@CAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SurfaceHubPositioner::_SetDefaultLayout(
        SurfaceHubPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        char a3)
{
  int MonitorForLaunch; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const char *v9; // r9
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  __m128d si128; // xmm1
  SurfaceHubPositioner *v14; // rcx
  int v15; // eax
  struct IImmersiveMonitor *v17; // [rsp+20h] [rbp-39h] BYREF
  struct IApplicationViewTitlebarConfiguration *v18; // [rsp+28h] [rbp-31h] BYREF
  __int64 v19; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+38h] [rbp-21h] BYREF
  __int64 v21[3]; // [rsp+40h] [rbp-19h] BYREF
  _OWORD v22[2]; // [rsp+58h] [rbp-1h]
  __int128 v23; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  MonitorForLaunch = SurfaceHubPositioner::_GetMonitorForLaunch(this, a2, &v17);
  v7 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v8 = 667LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)MonitorForLaunch);
    goto LABEL_20;
  }
  MonitorForLaunch = SurfaceHubPositioner::_SetPositionerMonitor(a2, v17);
  v7 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v8 = 670LL;
    goto LABEL_5;
  }
  v23 = 0LL;
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v17 + 88LL))(v17, &v23) >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(v21);
    v10 = v21[0];
    if ( !v21[0] )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        680LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        v9);
    }
    v20 = 0LL;
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
            &v20,
            &v23);
    if ( v10 && v11 >= 0 )
    {
      v12 = v20;
      if ( *(_QWORD *)(v10 + 64) != v20 )
      {
        v19 = v20;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
        v19 = *(_QWORD *)(v10 + 64);
        *(_QWORD *)(v10 + 64) = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      *(_DWORD *)(v10 + 108) = 255;
      *(_DWORD *)(v10 + 112) = 32;
      *(_DWORD *)(v10 + 168) = 1;
      if ( a3 )
      {
        *(_WORD *)(v10 + 104) = 257;
      }
      *(_DWORD *)(v10 + 192) = 0;
      *(_QWORD *)(v10 + 212) = 0LL;
      *(_QWORD *)(v10 + 220) = 0LL;
      *(_QWORD *)(v10 + 196) = 0LL;
      *(_QWORD *)(v10 + 204) = 0LL;
      *(_BYTE *)(v10 + 228) = 1;
      *(_QWORD *)(v10 + 232) = 0LL;
      *(_QWORD *)&v22[0] = 0LL;
      si128 = (__m128d)_mm_load_si128((const __m128i *)&_xmm);
      *(__m128d *)((char *)v22 + 8) = si128;
      *(_OWORD *)(v10 + 124) = 0LL;
      *(_OWORD *)(v10 + 140) = v22[0];
      *(_QWORD *)(v10 + 156) = *(_OWORD *)&_mm_unpackhi_pd(si128, si128);
      *(_DWORD *)(v10 + 164) = 0;
      *(_BYTE *)(v10 + 120) = 1;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      SurfaceHubPositioner::_CreateTitlebarConfiguration(v14, &v18);
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(v10 + 184), (__int64)v18);
      *(_DWORD *)(v10 + 116) = 0;
      v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(*a2)[40])(
              a2,
              v10);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          715LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(v21);
  }
  v7 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v7;
}
