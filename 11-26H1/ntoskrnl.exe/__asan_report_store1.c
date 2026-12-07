/*
 * XREFs of __asan_report_store1
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

void __fastcall __noreturn _asan_report_store1(ULONG_PTR a1)
{
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  KasaniReport(a1, 1uLL, 1u, retaddr, 0x80u);
}
