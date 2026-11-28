/*
 * XREFs of IppLogPbrFailure @ 0x140139B74
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer @ 0x14018C508 (McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppLogPbrFailure(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int128 *a4,
        __int16 a5,
        int a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        ADDRESS_FAMILY *a9,
        ADDRESS_FAMILY *a10,
        _QWORD *a11,
        char a12,
        char a13)
{
  __int64 result; // rax
  bool v18; // di
  __int16 v19; // dx
  __int16 v20; // ax
  UCHAR v21; // al
  int v22; // r8d
  int v23; // r10d
  int v24; // r11d
  _BYTE v25[128]; // [rsp+90h] [rbp-158h] BYREF
  _BYTE v26[128]; // [rsp+110h] [rbp-D8h] BYREF

  memset(v25, 0, sizeof(v25));
  result = (__int64)memset(v26, 0, sizeof(v26));
  if ( (byte_140236830 & 1) != 0 )
  {
    v18 = a6 == 1 || a6 == 58;
    v19 = 0;
    if ( !v18 )
      v19 = a3;
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), (__int64)v26, a2, scopeid_unspecified.Value, v19);
    v20 = 0;
    if ( !v18 )
      v20 = a5;
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL),
               (__int64)v25,
               a4,
               scopeid_unspecified.Value,
               v20);
    if ( (byte_140236830 & 1) != 0 )
    {
      SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
      SOCKADDR_SIZE(*a10);
      v21 = SOCKADDR_SIZE(*a9);
      v22 = v18 ? a8 : 0;
      return McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer(
               *a11,
               a7 & (unsigned int)-v18,
               v22,
               *(_DWORD *)a1,
               v24,
               (__int64)v26,
               v24,
               (__int64)v25,
               a6,
               a7 & (unsigned __int8)-v18,
               v22,
               v21,
               (__int64)a9,
               v23,
               (__int64)a10,
               *a11,
               a12,
               a13);
    }
  }
  return result;
}
