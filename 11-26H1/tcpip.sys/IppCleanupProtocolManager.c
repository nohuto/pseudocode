/*
 * XREFs of IppCleanupProtocolManager
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     IppCleanupModules
 */

void IppCleanupProtocolManager()
{
  IppCleanupModules((__int64)off_140222728, dword_140222730, dword_140222734, (__int64)&Ipv4Global);
  IppCleanupModules((__int64)off_140229128, dword_140229130, dword_140229134, (__int64)&Ipv6Global);
}
