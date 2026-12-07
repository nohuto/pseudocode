/*
 * XREFs of VfCreateProcessCallback
 * Callers:
 *     <none>
 * Callees:
 *     ViCreateProcessCallbackInternal
 */

void __fastcall VfCreateProcessCallback(HANDLE ParentId, HANDLE ProcessId, char Create)
{
  if ( ViVerifierEnabled )
  {
    ViCreateProcessCallbackInternal(ProcessId, Create);
  }
}
