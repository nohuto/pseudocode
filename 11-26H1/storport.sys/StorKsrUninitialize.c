/*
 * XREFs of StorKsrUninitialize
 * Callers:
 *     DllUnload
 * Callees:
 *     <none>
 */

void StorKsrUninitialize()
{
  if ( StorKsrCallbackHandle )
  {
    ExUnregisterCallback(StorKsrCallbackHandle);
    StorKsrCallbackHandle = 0LL;
  }
}
