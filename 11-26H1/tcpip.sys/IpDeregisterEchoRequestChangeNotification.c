/*
 * XREFs of IpDeregisterEchoRequestChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext
 */

void __fastcall IpDeregisterEchoRequestChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 48) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
