/*
 * XREFs of UdpConnectRedirectCallback @ 0x1400B0290
 * Callers:
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     UdpConnectRedirectObsolete @ 0x14016C4FC (UdpConnectRedirectObsolete.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1400A0360 (IN6ADDR_SETV4MAPPED.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400B0364 (UdpConnectRedirectCallbackContinue.c)
 *     INETADDR_ISEQUAL @ 0x1400B03DC (INETADDR_ISEQUAL.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall UdpConnectRedirectCallback(void **P, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  _OWORD *v5; // r9
  void **v6; // rbx
  void *v8; // r11
  const void *v9; // rdx
  _WORD *v10; // r9
  __int64 v11; // r11
  size_t v12; // r8
  _OWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = (_OWORD *)a5;
  v6 = P;
  memset(v13, 0, 28);
  if ( a2 >= 0 )
  {
    if ( (_BYTE)a3 )
    {
      v8 = P[3];
      if ( (*((_DWORD *)P[4] + 6) & 0x20) != 0 && *(_WORD *)a5 == 2 )
      {
        IN6ADDR_SETV4MAPPED((__int64)v13, (_BYTE *)(a5 + 4), 0, *(_WORD *)(a5 + 2));
        v5 = v13;
      }
      if ( !(unsigned __int8)INETADDR_ISEQUAL(v8, v5, a3, v5) || *(_WORD *)(v11 + 2) != v10[1] )
      {
        v12 = 28LL;
        if ( *v10 != 23 )
          v12 = 16LL;
        memmove(v6[3], v9, v12);
      }
    }
    P = v6;
  }
  return UdpConnectRedirectCallbackContinue(P);
}
