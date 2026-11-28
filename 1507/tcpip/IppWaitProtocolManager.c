/*
 * XREFs of IppWaitProtocolManager @ 0x1C0154FF0
 * Callers:
 *     IppStartProtocolManager @ 0x1C007E3A0 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C0154EDC (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01BD798, dword_1C01BD7A0, dword_1C01BD7A4[0], (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C01B8458, dword_1C01B8460, dword_1C01B8464, (__int64)&Ipv6Global);
  return 0LL;
}
