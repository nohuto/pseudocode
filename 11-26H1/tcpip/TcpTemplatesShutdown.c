/*
 * XREFs of TcpTemplatesShutdown @ 0x14016AABC
 * Callers:
 *     TcpTemplatesInit @ 0x140154190 (TcpTemplatesInit.c)
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 4; ++i )
    result = FwpsCalloutUnregisterByKey0((const GUID *)*(&TemplateCalloutKeys + i));
  return result;
}
