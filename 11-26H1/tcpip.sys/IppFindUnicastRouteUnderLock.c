/*
 * XREFs of IppFindUnicastRouteUnderLock
 * Callers:
 *     IppFindUnicastRoute
 *     IppGetHostRouteRW
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 * Callees:
 *     IppFindRoute
 */

__int64 __fastcall IppFindUnicastRouteUnderLock(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        const void *a5,
        _QWORD *a6)
{
  _QWORD *v6; // rdi
  int ExactMatch; // ebx
  _QWORD *Route; // rax
  _QWORD *v12; // [rsp+70h] [rbp+18h] BYREF

  v6 = a6;
  v12 = 0LL;
  *a6 = 0LL;
  ExactMatch = PtGetExactMatch(*(_QWORD *)(a3 + 576), a1, a2, 0LL, (__int64)&v12);
  if ( ExactMatch >= 0 && (Route = IppFindRoute(*(_QWORD *)(a3 + 40), v12, (_QWORD *)(a4 + 16), a5)) != 0LL )
  {
    if ( _InterlockedIncrement64(Route + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
    *v6 = Route;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)ExactMatch;
}
