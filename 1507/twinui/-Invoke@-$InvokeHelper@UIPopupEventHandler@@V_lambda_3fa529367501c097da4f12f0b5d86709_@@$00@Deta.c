/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_3fa529367501c097da4f12f0b5d86709_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x180487800
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_3fa529367501c097da4f12f0b5d86709_,1>::Invoke(
        __int64 a1,
        __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 392LL))(
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 32),
    *(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0LL);
  return 0LL;
}
