/*
 * XREFs of __asan_report_load4
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

void __fastcall __noreturn _asan_report_load4(ULONG_PTR a1)
{
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  KasaniReport(a1, 4uLL, 0, retaddr, 0x80u);
}
