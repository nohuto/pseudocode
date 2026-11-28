/*
 * XREFs of GetCommandLineW @ 0x180069320
 * Callers:
 *     _wsetargv @ 0x18007605C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
