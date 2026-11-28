/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18024DBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x1800090E8 (-Instance@EdgeTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z @ 0x18024D414 (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x180577E84 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTitleBarInvoker::v_Invoke(__int64 a1, char a2, __int64 a3, int a4)
{
  unsigned int v7; // ebx
  HRESULT Service; // eax
  HRESULT v9; // eax
  void *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  wil::TraceLoggingProvider *v13; // rax
  EdgeTelemetry *v14; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64); // [rsp+20h] [rbp-20h] BYREF
  void *v17; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  if ( !a2 || *(_BYTE *)(a1 + 92) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode((TitlebarOverlayHelpers *)a1) )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 8),
                (const GUID *const)&SID_EdgeUi,
                &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488,
                ppvOut);
    v7 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x212,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
        (const char *)(unsigned int)Service);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      return v7;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v9 = IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           &v17);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x215,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_24;
    }
    if ( *(_QWORD *)(a1 + 104) )
    {
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)v17 + 24LL))(
        v17,
        *(_QWORD *)(a1 + 104),
        0LL,
        256LL);
      *(_WORD *)(a1 + 56) = 0;
      *(_BYTE *)(a1 + 93) = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 104));
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], 4LL);
    }
    if ( a2 )
    {
      v16 = 0LL;
      v10 = ppvOut[0];
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
      v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)v10 + 24LL))(
              v10,
              a3,
              1LL,
              &v16);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 556LL;
LABEL_18:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
        goto LABEL_23;
      }
      v11 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v17 + 24LL))(
              v17,
              v16,
              0LL,
              128LL);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 557LL;
        goto LABEL_18;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 104));
      v11 = (**v16)(v16, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a1 + 104);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 558LL;
        goto LABEL_18;
      }
      *(_BYTE *)(a1 + 56) = 1;
      v13 = EdgeTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
      {
        EdgeTelemetry::Instance();
        EdgeTelemetry::EdgeUiInvokeTitleBar_(v14, a4);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    }
    v7 = 0;
    goto LABEL_23;
  }
  v7 = -2147467259;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x20F,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
    (const char *)0x80004005LL);
  return v7;
}
