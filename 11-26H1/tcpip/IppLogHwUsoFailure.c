/*
 * XREFs of IppLogHwUsoFailure @ 0x14013A66C
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer @ 0x14016D7A4 (McTemplateK0pqqqbr3qbr5_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppLogHwUsoFailure(int *a1, __int64 a2, char a3)
{
  __int64 result; // rax
  __int64 v7; // r14
  __int16 v8; // di
  UCHAR v9; // al
  _BYTE v10[128]; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v11[128]; // [rsp+D0h] [rbp-B8h] BYREF

  memset(v11, 0, sizeof(v11));
  result = (__int64)memset(v10, 0, sizeof(v10));
  if ( (byte_140236822 & 0x40) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = 2;
    if ( a1 != &Ipv4Global )
      v8 = 23;
    INETADDR_SETSOCKADDR(v8, (__int64)v10, (__int128 *)(a2 + 232), scopeid_unspecified.Value, *(_WORD *)(a2 + 190));
    result = INETADDR_SETSOCKADDR(
               v8,
               (__int64)v11,
               **(__int128 ***)(*(_QWORD *)(a2 + 224) + 16LL),
               scopeid_unspecified.Value,
               *(_WORD *)(a2 + 188));
    if ( (byte_140236822 & 0x40) != 0 )
    {
      v9 = SOCKADDR_SIZE(v8);
      return McTemplateK0pqqqbr3qbr5_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               v9,
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
               0,
               a3,
               *(_DWORD *)(v7 + 320),
               v9,
               (__int64)v11,
               v9,
               (__int64)v10);
    }
  }
  return result;
}
