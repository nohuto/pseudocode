/*
 * XREFs of IppStopProtocolManager @ 0x1C0154DA0
 * Callers:
 *     IppStartProtocolManager @ 0x1C007E3A0 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C01EF494 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // ecx
  __int64 result; // rax

  v0 = IppStopModules(off_1C01BD798, (unsigned int)dword_1C01BD7A0, (unsigned int)dword_1C01BD7A4[0], &Ipv4Global);
  v1 = IppStopModules(off_1C01B8458, (unsigned int)dword_1C01B8460, (unsigned int)dword_1C01B8464, &Ipv6Global);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
