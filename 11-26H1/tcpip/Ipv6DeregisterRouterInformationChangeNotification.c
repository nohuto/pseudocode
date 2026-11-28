/*
 * XREFs of Ipv6DeregisterRouterInformationChangeNotification @ 0x1401A5BD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 */

void __fastcall Ipv6DeregisterRouterInformationChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 53) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
