/*
 * XREFs of IppGetAddressesFromRoute @ 0x14011DF48
 * Callers:
 *     IppLogRouteNotificationEvent @ 0x14011DD08 (IppLogRouteNotificationEvent.c)
 *     IppLogRouteChangeEvents @ 0x1401461F4 (IppLogRouteChangeEvents.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void *__fastcall IppGetAddressesFromRoute(
        __int64 a1,
        _BYTE *a2,
        _DWORD *a3,
        void *a4,
        _DWORD *a5,
        void *a6,
        _DWORD *a7)
{
  __int16 v11; // si
  int RouteKeyUnderLock; // eax
  unsigned __int8 v13; // cl
  _BYTE *v14; // r8
  __int128 *v15; // rdi
  __int128 *v16; // r8
  _BYTE v18[80]; // [rsp+40h] [rbp-98h] BYREF

  memset(v18, 0, 0x48uLL);
  *a7 = 0;
  v11 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
  if ( !a2 )
  {
    RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, (__int64)v18);
    if ( v11 == 2 )
    {
      if ( RouteKeyUnderLock >= 0 )
      {
        a2 = v18;
LABEL_7:
        v13 = a2[8];
        v14 = a2 + 40;
        goto LABEL_11;
      }
    }
    else if ( RouteKeyUnderLock >= 0 )
    {
      a2 = v18;
      goto LABEL_10;
    }
    v15 = 0LL;
    goto LABEL_14;
  }
  if ( v11 == 2 )
    goto LABEL_7;
LABEL_10:
  v13 = a2[20];
  v14 = a2 + 56;
LABEL_11:
  v15 = (__int128 *)(a2 + 4);
  *a7 = v13;
  if ( v14 )
  {
    *a5 = SOCKADDR_SIZE(v11);
    INETADDR_SETSOCKADDR(v11, (__int64)a6, v16, scopeid_unspecified.Value, 0);
    goto LABEL_15;
  }
LABEL_14:
  *a5 = 0;
  memset(a6, 0, 0x80uLL);
LABEL_15:
  if ( v15 )
  {
    *a3 = SOCKADDR_SIZE(v11);
    return (void *)INETADDR_SETSOCKADDR(v11, (__int64)a4, v15, scopeid_unspecified.Value, 0);
  }
  else
  {
    *a3 = 0;
    return memset(a4, 0, 0x80uLL);
  }
}
