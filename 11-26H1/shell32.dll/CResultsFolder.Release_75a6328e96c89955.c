/*
 * XREFs of ?Release@CResultsFolder@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommonPlaceFolder@@UEAAKXZ
 */

__int64 __fastcall CResultsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 80));
}
