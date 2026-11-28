/*
 * XREFs of ?TracingTlsInitialize@@YA_NXZ @ 0x180008E60
 * Callers:
 *     DllMain @ 0x18001BAF4 (DllMain.c)
 * Callees:
 *     <none>
 */

bool TracingTlsInitialize(void)
{
  bool result; // al

  result = 1;
  if ( __g_tracingTlsSlot == -1 )
  {
    __g_tracingTlsSlot = TlsAlloc();
    if ( __g_tracingTlsSlot == -1 )
      return 0;
  }
  return result;
}
