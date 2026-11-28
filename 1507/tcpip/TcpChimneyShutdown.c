/*
 * XREFs of TcpChimneyShutdown @ 0x1C0130E14
 * Callers:
 *     TcpChimneyInit @ 0x1C007E200 (TcpChimneyInit.c)
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpChimneyShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 4; ++i )
    result = FwpsCalloutUnregisterByKey0(CalloutKeys[i]);
  return result;
}
