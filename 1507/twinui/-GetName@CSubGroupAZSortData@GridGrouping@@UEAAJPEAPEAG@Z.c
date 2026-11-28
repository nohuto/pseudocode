/*
 * XREFs of ?GetName@CSubGroupAZSortData@GridGrouping@@UEAAJPEAPEAG@Z @ 0x180339750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall GridGrouping::CSubGroupAZSortData::GetName(LPCWSTR *this, LPWSTR *a2)
{
  return SHStrDupW(this[2], a2);
}
