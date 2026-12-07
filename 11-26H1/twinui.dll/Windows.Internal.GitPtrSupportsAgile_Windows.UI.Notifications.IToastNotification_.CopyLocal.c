/*
 * XREFs of ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
        Microsoft::WRL::WeakRef *a1,
        __int64 a2,
        struct IInspectable **a3)
{
  if ( *(_QWORD *)a1 )
  {
    return Microsoft::WRL::WeakRef::InternalResolve(a1, &GUID_997e2675_059e_4e60_8b06_1760917c8b80, a3);
  }
  *a3 = 0LL;
  return 2147942487LL;
}
