/*
 * XREFs of IppTraceSourceAddressSelection @ 0x1C016CD40
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C004F9E0 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qbbbqq @ 0x1C016D09C (Template_qbbbqq.c)
 */

void __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, __int128 *a3, unsigned __int8 a4)
{
  __int16 v7; // si
  UCHAR v8; // al
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+50h] [rbp-198h] BYREF
  _BYTE v13[128]; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE v14[128]; // [rsp+150h] [rbp-98h] BYREF

  if ( a2 )
  {
    v7 = 2;
    if ( *(int **)(**(_QWORD **)(a1 + 8) + 120LL) != &Ipv4Global )
      v7 = 23;
    INETADDR_SETSOCKADDR(v7, (__int64)v14, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v7, (__int64)v12, **(__int128 ***)(a2 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v7, (__int64)v13, a3, scopeid_unspecified.Value, 0);
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x200) != 0 )
    {
      v8 = SOCKADDR_SIZE(v7);
      Template_qbbbqq(v10, v9, v11, v8, (__int64)v14, (__int64)v12, (__int64)v13, a4 >> 4, v9);
    }
  }
}
