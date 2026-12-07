/*
 * XREFs of ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z
 * Callees:
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdgeInvoker@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdgeInvoker@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEdgeInvoker::RuntimeClassInitialize(__int64 a1, int a2, __int64 *a3, int *a4)
{
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 120) = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    a2,
    (__int64)a3,
    a4);
  if ( a3 )
  {
    SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),CEdgeInvoker *>(
      a1 + 128,
      (__int64)a3,
      v6);
    v7 = *a3;
    v12 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64 *, int *))(v7 + 40))(a3, &v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        35LL,
        (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    *(_BYTE *)(a1 + 117) = v12 != 0;
  }
  return 0LL;
}
