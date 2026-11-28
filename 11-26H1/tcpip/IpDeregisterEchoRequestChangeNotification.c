/*
 * XREFs of IpDeregisterEchoRequestChangeNotification @ 0x1400B2960
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 */

__int64 __fastcall IpDeregisterEchoRequestChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 48) = 0;
  return IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
