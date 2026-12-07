/*
 * XREFs of ?GetLastErrorError@@YAKXZ
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ
 * Callees:
 *     <none>
 */

DWORD GetLastErrorError(void)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
  {
    return 1;
  }
  return result;
}
