/*
 * XREFs of ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ @ 0x18052B16C
 * Callers:
 *     ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z @ 0x18052B1C0 (--_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(LPVOID *this)
{
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  *((_DWORD *)this + 5) = -1073741823;
}
