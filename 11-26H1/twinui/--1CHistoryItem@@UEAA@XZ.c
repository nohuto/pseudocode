/*
 * XREFs of ??1CHistoryItem@@UEAA@XZ @ 0x18038B164
 * Callers:
 *     ??_ECHistoryItem@@UEAAPEAXI@Z @ 0x18038B1D0 (--_ECHistoryItem@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CHistoryItem::~CHistoryItem(CHistoryItem *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
}
