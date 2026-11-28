/*
 * XREFs of _lambda_8763025f70fdb02602b74632fdd14dda_::__lambda_8763025f70fdb02602b74632fdd14dda_ @ 0x18048644C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_8763025f70fdb02602b74632fdd14dda_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180486600 (--_G-$CTaskWrapper@V_lambda_8763025f70fdb02602b74632fdd14dda_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180489130 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

unsigned int __fastcall lambda_8763025f70fdb02602b74632fdd14dda_::__lambda_8763025f70fdb02602b74632fdd14dda_(
        __int64 a1)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)a1, v2);
}
