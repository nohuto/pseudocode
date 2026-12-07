/*
 * XREFs of _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a2 + 216));
}
