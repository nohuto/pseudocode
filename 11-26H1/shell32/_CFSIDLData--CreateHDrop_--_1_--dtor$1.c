/*
 * XREFs of _CFSIDLData::CreateHDrop_::_1_::dtor$1 @ 0x1805CC080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFSIDLData::CreateHDrop_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a2 + 128));
}
