/*
 * XREFs of _lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_::__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_ @ 0x1803909A4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180390A80 (--_E-$CTaskWrapper@V_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x180391014 (-_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_::__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_(
        __int64 a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 24), a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
