/*
 * XREFs of ?_OnDismissCommandHandler@CMobileBroadbandHelper@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802977F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dismiss@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010BFDC (-_Dismiss@CMobileBroadbandHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CMobileBroadbandHelper::_OnDismissCommandHandler(
        CMobileBroadbandHelper *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  CMobileBroadbandHelper::_Dismiss(this);
  return 0LL;
}
