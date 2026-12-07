/*
 * XREFs of ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 * Callers:
 *     ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_OnManagedWin32AppFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 *     ?GetFrameworkViewType@CWin32ApplicationView@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?SubscribeToServices@HolographicPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??R_lambda_d503711298e7f6b3b6e2140cf5363040_@@QEBA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

char IsHolographicWin32SlatesFeatureEnabled(void)
{
  __int64 v0; // rcx
  const char *v1; // r9
  int LastError; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(
          &`IsHolographicWin32SlatesFeatureEnabled'::`2'::s_win32SlatesKeyQueried,
          0,
          &fPending,
          0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0x36C, (__int64)"wil", v1);
    if ( LastError >= 0 )
    {
      return `IsHolographicWin32SlatesFeatureEnabled'::`2'::s_win32SlatesEnabled;
    }
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      52LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\Win32SlatesFeature.h",
      (const char *)(unsigned int)LastError);
    return `IsHolographicWin32SlatesFeatureEnabled'::`2'::s_win32SlatesEnabled;
  }
  if ( fPending )
  {
    v4 = _lambda_d503711298e7f6b3b6e2140cf5363040_::operator()(v0);
    LastError = v4;
    if ( v4 >= 0 )
    {
      InitOnceComplete(&`IsHolographicWin32SlatesFeatureEnabled'::`2'::s_win32SlatesKeyQueried, 0, 0LL);
      return `IsHolographicWin32SlatesFeatureEnabled'::`2'::s_win32SlatesEnabled;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 881LL, (__int64)"wil", (const char *)(unsigned int)v4);
    InitOnceComplete(&`IsHolographicWin32SlatesFeatureEnabled'::`2'::s_win32SlatesKeyQueried, 4u, 0LL);
    goto LABEL_8;
  }
  return `IsHolographicWin32SlatesFeatureEnabled'::`2'::s_win32SlatesEnabled;
}
