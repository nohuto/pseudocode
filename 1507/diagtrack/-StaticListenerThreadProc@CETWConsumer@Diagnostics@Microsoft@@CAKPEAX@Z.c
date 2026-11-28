/*
 * XREFs of ?StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180088F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __fastcall Microsoft::Diagnostics::CETWConsumer::StaticListenerThreadProc(
        Microsoft::Diagnostics::CETWConsumer *a1)
{
  return Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc(a1);
}
