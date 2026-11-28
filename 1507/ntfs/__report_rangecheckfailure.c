/*
 * XREFs of __report_rangecheckfailure @ 0x1C004AA08
 * Callers:
 *     NtfsCreateIndex @ 0x1C00FE958 (NtfsCreateIndex.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
