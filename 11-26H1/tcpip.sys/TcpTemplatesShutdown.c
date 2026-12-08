/*
 * XREFs of TcpTemplatesShutdown
 * Callers:
 *     NlCleanup
 *     TcpTemplatesInit
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 4; ++i )
  {
    result = FwpsCalloutUnregisterByKey0(*((const GUID **)&TemplateCalloutKeys + i));
  }
  return result;
}
