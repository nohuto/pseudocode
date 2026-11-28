/*
 * XREFs of _ClickNote::TakeWindowScreenshot_::_1_::dtor$1 @ 0x18044D44A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClickNote::TakeWindowScreenshot_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((__int64 *)(a2 + 32));
}
