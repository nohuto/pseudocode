/*
 * XREFs of ?GetProviderType@CTypeAheadSearchHistoryProvider@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider::GetProviderType(
        CTypeAheadSearchHistoryProvider *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)TOID_SearchHistoryResults;
  return result;
}
