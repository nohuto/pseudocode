/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x18010198C
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x18010195C (-HRESULTFromLastErrorError@@YAJXZ.c)
 * Callees:
 *     <none>
 */

DWORD GetLastErrorError(void)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
    return 1;
  return result;
}
