/*
 * XREFs of IppUninitializeBlockType @ 0x1C0164124
 * Callers:
 *     Ipv4pStartAddressManager @ 0x1C00A3860 (Ipv4pStartAddressManager.c)
 *     Ipv6pStartAddressManager @ 0x1C00A3940 (Ipv6pStartAddressManager.c)
 *     IppCleanupAddressManager @ 0x1C015FDB0 (IppCleanupAddressManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUninitializeBlockType(_QWORD *a1)
{
  HfDestroyFactory(a1 + 1);
  return FsbDestroyPool(*a1);
}
