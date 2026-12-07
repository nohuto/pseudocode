/*
 * XREFs of ??1CHistoryItem@@UEAA@XZ
 * Callers:
 *     ??_ECHistoryItem@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CHistoryItem::~CHistoryItem(CHistoryItem *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
}
