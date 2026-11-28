/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C750
 * Callers:
 *     _lambda_8001666b13dd19fbe1f2a15f549c5f2b_::operator() @ 0x18050AB48 (_lambda_8001666b13dd19fbe1f2a15f549c5f2b_--operator().c)
 *     _lambda_e205b9cd70b22026f9aaca66a4802dcb_::operator() @ 0x18050ACD4 (_lambda_e205b9cd70b22026f9aaca66a4802dcb_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18050BE64 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18050C234 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C490 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x18050C578 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

__int64 __fastcall CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(CPrivacyUIController *this)
{
  PVOID *v2; // rcx
  char v3; // al
  __int64 v4; // rcx
  const wchar_t *v5; // r9
  char v6; // al
  int v7; // eax
  unsigned int v8; // ebx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (*((_BYTE *)this + 98) || (v3 = *((_BYTE *)this + 96)) == 0)
    && ((v3 = *((_BYTE *)this + 96)) != 0 || !*((_BYTE *)this + 97)) )
  {
    return 0;
  }
  else
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      v4 = (__int64)v2[2];
      v5 = L"on";
      if ( !v3 )
        v5 = L"off";
      WPP_SF_S(v4, 0x1Cu, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids, v5);
    }
    v6 = *((_BYTE *)this + 97);
    *((_BYTE *)this + 96) = v6;
    if ( v6 )
      CPrivacyUIController::_StartTimer(this);
    v7 = CPrivacyUIController::_ShowCameraStateWithLock(this);
    v8 = v7;
    if ( v7 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
        v7);
    }
  }
  return v8;
}
