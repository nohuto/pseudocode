/*
 * XREFs of Ipv6DeregisterPotentialRouterChangeNotification @ 0x140261F60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 */

void __fastcall Ipv6DeregisterPotentialRouterChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 50) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
