/*
 * XREFs of ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 * Callers:
 *     ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Destroy@BadgeWindow@@UEAAXXZ
 *     ?EndDrag@BadgeWindow@@AEAAXXZ
 *     ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z
 *     ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ
 *     ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
        __int64 a1,
        tagTRACKMOUSEEVENT *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx

  *(_QWORD *)&a2->cbSize = a1;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  a2->hwndTrack = (HWND)v3;
  EnterCriticalSection(v3);
  return &a2->cbSize;
}
