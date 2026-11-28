/*
 * XREFs of ?get_IsEnabled@StartStoreMFUApps@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Start::StartStoreMFUApps::get_IsEnabled(
        SystemSettings::Start::StartStoreMFUApps *this,
        CHAR *a2)
{
  bool v3; // bl

  v3 = 0;
  if ( !SHWindowsPolicy(&POLID_NoSetTaskbar, a2) )
    v3 = SHRestricted(REST_NOSMMFUPROGRAMS) == 0;
  *a2 = v3;
  return 0LL;
}
