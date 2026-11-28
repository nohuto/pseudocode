/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_b6685ba39b77e47c08b50bc8f03bff9f_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x1804E6D10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_b6685ba39b77e47c08b50bc8f03bff9f_,1>::Invoke(
        __int64 a1,
        __int64 a2)
{
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 16) + 48LL));
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
