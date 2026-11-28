/*
 * XREFs of ?TracingTlsFree@@YAXXZ @ 0x18001B35C
 * Callers:
 *     DllMain @ 0x18001BAF4 (DllMain.c)
 * Callees:
 *     <none>
 */

void TracingTlsFree(void)
{
  if ( __g_tracingTlsSlot != -1 )
  {
    TlsFree(__g_tracingTlsSlot);
    __g_tracingTlsSlot = -1;
  }
}
