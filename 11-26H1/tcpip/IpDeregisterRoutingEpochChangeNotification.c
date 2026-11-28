/*
 * XREFs of IpDeregisterRoutingEpochChangeNotification @ 0x14018B190
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterRoutingEpochChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 54) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
