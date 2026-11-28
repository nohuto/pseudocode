/*
 * XREFs of _lambda_e26478b1edb2f4374b9d32d2e53e6787_::_lambda_e26478b1edb2f4374b9d32d2e53e6787_ @ 0x18030D994
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180311700 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180311E4C (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall lambda_e26478b1edb2f4374b9d32d2e53e6787_::_lambda_e26478b1edb2f4374b9d32d2e53e6787_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 32));
  return a1;
}
