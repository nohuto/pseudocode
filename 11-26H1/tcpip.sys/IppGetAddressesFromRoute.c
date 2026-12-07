/*
 * XREFs of IppGetAddressesFromRoute
 * Callers:
 *     IppLogRouteChangeEvents
 *     IppLogRouteNotificationEvent
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppGetRouteKeyUnderLock
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppGetAddressesFromRoute(
        __int64 a1,
        _BYTE *a2,
        _DWORD *a3,
        sockaddr *a4,
        _DWORD *a5,
        sockaddr *a,
        _DWORD *a7)
{
  ADDRESS_FAMILY v11; // si
  int RouteKeyUnderLock; // eax
  unsigned __int8 v13; // cl
  _BYTE *v14; // r8
  const void *v15; // rdi
  const void *v16; // r8
  _BYTE v17[80]; // [rsp+40h] [rbp-98h] BYREF

  memset(v17, 0, 0x48uLL);
  *a7 = 0;
  v11 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
  if ( !a2 )
  {
    RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, (__int64)v17);
    if ( v11 == 2 )
    {
      if ( RouteKeyUnderLock >= 0 )
      {
        a2 = v17;
LABEL_7:
        v13 = a2[8];
        v14 = a2 + 40;
        goto LABEL_11;
      }
    }
    else if ( RouteKeyUnderLock >= 0 )
    {
      a2 = v17;
      goto LABEL_10;
    }
    v15 = 0LL;
    goto LABEL_14;
  }
  if ( v11 == 2 )
  {
    goto LABEL_7;
  }
LABEL_10:
  v13 = a2[20];
  v14 = a2 + 56;
LABEL_11:
  v15 = a2 + 4;
  *a7 = v13;
  if ( v14 )
  {
    *a5 = SOCKADDR_SIZE(v11);
    INETADDR_SETSOCKADDR(v11, a, v16, scopeid_unspecified, 0);
    goto LABEL_15;
  }
LABEL_14:
  *a5 = 0;
  memset(a, 0, 0x80uLL);
LABEL_15:
  if ( v15 )
  {
    *a3 = SOCKADDR_SIZE(v11);
    INETADDR_SETSOCKADDR(v11, a4, v15, scopeid_unspecified, 0);
  }
  else
  {
    *a3 = 0;
    memset(a4, 0, 0x80uLL);
  }
}
