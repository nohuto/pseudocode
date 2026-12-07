/*
 * XREFs of _CPinnedList::InternalModify_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CPinnedList::InternalModify_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a2 + 352));
}
