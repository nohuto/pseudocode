/*
 * XREFs of IppFindUnicastRouteUnderLock @ 0x1C0085B34
 * Callers:
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00839C8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C0085A6C (IppGetHostRouteRW.c)
 *     IppFindUnicastRoute @ 0x1C015C510 (IppFindUnicastRoute.c)
 * Callees:
 *     IppFindRoute @ 0x1C008393C (IppFindRoute.c)
 */

__int64 __fastcall IppFindUnicastRouteUnderLock(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        const void *a5,
        volatile signed __int32 **a6)
{
  volatile signed __int32 **v6; // rdi
  int ExactMatch; // ebx
  volatile signed __int32 *Route; // rax

  v6 = a6;
  *a6 = 0LL;
  ExactMatch = PtGetExactMatch(*(_QWORD *)(a3 + 512), a1, a2, 0LL, &a6);
  if ( ExactMatch >= 0
    && (Route = (volatile signed __int32 *)IppFindRoute(*(_QWORD *)(a3 + 120), a6, (_QWORD *)(a4 + 16), a5)) != 0LL )
  {
    _InterlockedIncrement(Route + 8);
    *v6 = Route;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)ExactMatch;
}
