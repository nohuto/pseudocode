/*
 * XREFs of _lambda_59df23c2de6e9146315599d9789fc2cc_::__lambda_59df23c2de6e9146315599d9789fc2cc_ @ 0x1803E8544
 * Callers:
 *     ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@@STAThreadPool@@SAJV_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6D1C (--$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2f.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa____::_1_::dtor$2 @ 0x1803E6DD8 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerCl_ea_1803E6DD8.c)
 *     ??_G?$CTaskWrapper@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E8980 (--_G-$CTaskWrapper@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_59df23c2de6e9146315599d9789fc2cc_::__lambda_59df23c2de6e9146315599d9789fc2cc_(
        __int64 a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 32), a2);
  return lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_(a1);
}
