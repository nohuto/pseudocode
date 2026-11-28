/*
 * XREFs of IppWaitProtocolManager @ 0x140188910
 * Callers:
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1401887F8 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_140222728, dword_140222730, dword_140222734, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_140229128, dword_140229130, dword_140229134, (__int64)&Ipv6Global);
  return 0LL;
}
