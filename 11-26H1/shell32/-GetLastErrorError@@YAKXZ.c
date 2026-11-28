/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x180228F08
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180228ED8 (-HRESULTFromLastErrorError@@YAJXZ.c)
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
