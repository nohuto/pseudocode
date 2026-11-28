/*
 * XREFs of IppStopProtocolManager @ 0x140187EF0
 * Callers:
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     IppStopModules @ 0x140261AE8 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules(off_140222728, (unsigned int)dword_140222730, (unsigned int)dword_140222734, &Ipv4Global);
  v1 = IppStopModules(off_140229128, (unsigned int)dword_140229130, (unsigned int)dword_140229134, &Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 0x706A5049u);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
