/*
 * XREFs of IppCleanupProtocolManager @ 0x1C0154C10
 * Callers:
 *     IppStartProtocolManager @ 0x1C007E3A0 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C01EF3E4 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01BD798, (unsigned int)dword_1C01BD7A0, (unsigned int)dword_1C01BD7A4[0], &Ipv4Global);
  return IppCleanupModules(off_1C01B8458, (unsigned int)dword_1C01B8460, (unsigned int)dword_1C01B8464, &Ipv6Global);
}
