/*
 * XREFs of ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x1802A1770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCurrentLocationRequest::Release(__int64 a1)
{
  return CTargetFileRequest::Release(a1 - 16);
}
