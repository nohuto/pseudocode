/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ @ 0x1801CFFC4
 * Callers:
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1801CFF7C (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1802BFBD0 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void _DUI_ShellStyleSheet_UninitThreadIfPossible(void)
{
  LPVOID Value; // rbx
  LPVOID v1; // rax
  DirectUI::DUIXmlParser *v2; // rax
  __int64 v3; // rcx

  Value = TlsGetValue(g_dwSlotThreadInitCount);
  v1 = TlsGetValue(g_tlsDUIDeferUninitialization);
  if ( !Value && !v1 )
  {
    v2 = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
    if ( v2 )
    {
      DirectUI::DUIXmlParser::Destroy(v2);
      TlsSetValue(g_dwSlotShellStyleSheet, 0LL);
    }
    UnInitThread(v3);
  }
}
