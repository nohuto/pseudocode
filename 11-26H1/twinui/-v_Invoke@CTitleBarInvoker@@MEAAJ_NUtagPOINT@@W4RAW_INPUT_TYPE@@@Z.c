/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1800CB040
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180009F08 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x180009F48 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z @ 0x1801D2854 (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801D2A98 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTitleBarInvoker::v_Invoke(__int64 a1, bool a2, __int64 a3, unsigned int a4)
{
  TitlebarOverlayHelpers *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  HRESULT Service; // eax
  HRESULT v12; // eax
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)); // rsi
  int v15; // ebx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64); // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  EdgeTelemetry *v21; // rcx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64); // [rsp+30h] [rbp-20h] BYREF
  void *v24; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    if ( a2 && !*(_BYTE *)(a1 + 116) && !TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(v8) )
    {
      v9 = 342LL;
      goto LABEL_5;
    }
LABEL_10:
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                (const GUID *const)&SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                ppvOut);
    v10 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15A,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)Service);
LABEL_33:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
      return v10;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v12 = IUnknown_QueryService(
            *(IUnknown **)(a1 + 16),
            &IID_IImmersiveApplicationManager,
            &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
            &v24);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15D,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      goto LABEL_33;
    }
    v23 = 0LL;
    v13 = ppvOut[0];
    v14 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)ppvOut[0] + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    v15 = v14(v13, a3, 1LL, &v23);
    v16 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 256);
    if ( v16 )
    {
      a2 = a2 && v16 != v23;
      (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v24 + 24LL))(
        v24,
        v16,
        0LL,
        256LL);
      *(_WORD *)(a1 + 80) = 0;
      *(_BYTE *)(a1 + 118) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 256));
    }
    if ( v15 >= 0 && a2 )
    {
      v17 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v24 + 24LL))(
              v24,
              v23,
              0LL,
              128LL);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 377LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        goto LABEL_14;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 256));
      v17 = (**v23)(v23, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a1 + 256);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 378LL;
        goto LABEL_25;
      }
      *(_BYTE *)(a1 + 80) = 1;
      v17 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], 4LL);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 381LL;
        goto LABEL_25;
      }
      if ( EdgeTelemetry::IsEnabled(v19) )
      {
        wil::details::static_lazy<EdgeTelemetry>::get(
          v20,
          (void (__cdecl *)())_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        EdgeTelemetry::EdgeUiInvokeTitleBar_(v21, a4);
      }
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], 4LL, 1LL);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 387LL;
        goto LABEL_25;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v10 = 0;
    goto LABEL_33;
  }
  if ( !a2 || *(_BYTE *)(a1 + 116) )
    goto LABEL_10;
  v9 = 338LL;
LABEL_5:
  v10 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    (const char *)0x80004005LL);
  return v10;
}
