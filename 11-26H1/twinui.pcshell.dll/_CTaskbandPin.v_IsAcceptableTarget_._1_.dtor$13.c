/*
 * XREFs of _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$13
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 144);
}
