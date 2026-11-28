/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x1801C8C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_773575893fd7dfc23ecbc625baea23c0_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivationErrorPopup@@AEBV_lambda_773575893fd7dfc23ecbc625baea23c0_@@@Z @ 0x1801C8578 (--$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_77.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::CreateActivationErrorPopup(
        CActivationErrorPopupFactory *this,
        struct IActivationErrorPopup **a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_773575893fd7dfc23ecbc625baea23c0_>(
           (int)this,
           _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
           (void **)a2,
           (__int64)&v3);
}
