/*
 * XREFs of IppCleanupProtocolManager @ 0x1401876A0
 * Callers:
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x140261A5C (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_140222728, (unsigned int)dword_140222730, (unsigned int)dword_140222734, &Ipv4Global);
  return IppCleanupModules(off_140229128, (unsigned int)dword_140229130, (unsigned int)dword_140229134, &Ipv6Global);
}
