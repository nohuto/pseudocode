/*
 * XREFs of ?GetKey@CTypeAheadSearchHistoryProvider@@UEAAJPEAPEAUHKEY__@@@Z @ 0x1804D9910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTypeAheadSearchHistoryProvider::GetKey(const unsigned __int16 **this, HKEY *a2)
{
  return CreateHistoryKeyForExplorer(this[3], this[4], 983103LL, a2);
}
