/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180097140
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1800C89B0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180017FCC (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800972B8 (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F4E6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x180142004 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(
        struct IUnknown *a1,
        struct IImmersiveApplication *a2,
        char a3,
        unsigned int a4)
{
  int v5; // edi
  struct IUnknown *v7; // r14
  unsigned int v9; // ebx
  __int64 v10; // rdx
  struct IUnknown v11; // rax
  int v12; // eax
  __int64 v14; // rdx
  _DWORD v15[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v5 = a3 & 4;
  v7 = (struct IUnknown *)a2;
  if ( (a3 & 8) == 0 )
  {
    v9 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability((CAppCrusher *)a1, a2) )
    {
      LOBYTE(v10) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
        v10);
      v11.__vftable = v7->__vftable;
      v17 = 0;
      v15[0] = 0;
      if ( ((int (__fastcall *)(struct IUnknown *, __int64, GUID *, int *))v11.__vftable[6].QueryInterface)(
             v7,
             1LL,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &v17) >= 0
        && v17 )
      {
        v12 = CAppCrusher::_NotifyApplicationViaWindowService(a1, v7, v5 == 0, (a3 & 2) == 0, a4);
        if ( v12 >= 0 )
          return v5 == 0 ? 0x8000000A : 0;
        v14 = 1162LL;
        goto LABEL_11;
      }
      if ( v5 || ((int (__fastcall *)(struct IUnknown *, _DWORD *))v7->__vftable[14].Release)(v7, v15) < 0 || !v15[0] )
        return v9;
      v12 = CAppCrusher::_NotifyApplicationViaCloseRequest(a1, (struct IImmersiveApplication *)v7);
      if ( v12 < 0 )
      {
        v14 = 1175LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v12);
        return v9;
      }
      return (unsigned int)-2147483638;
    }
    return v9;
  }
  if ( (a3 & 4) == 0 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45D,
      (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
    a2);
  return 0LL;
}
