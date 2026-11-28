/*
 * XREFs of LogEtwIcmpMessage @ 0x14001DCA4
 * Callers:
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x14011EC84 (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall LogEtwIcmpMessage(__int64 a1, char a2, char a3, char a4, char a5, __int64 a6, __int64 a7)
{
  UCHAR v11; // al
  int v12; // edx
  int v13; // ecx
  unsigned __int16 v14; // r10
  int v15; // edi
  int v16; // ebp
  int v17; // r8d
  int v18; // r9d
  _BYTE v19[128]; // [rsp+60h] [rbp-148h] BYREF
  _BYTE v20[128]; // [rsp+E0h] [rbp-C8h] BYREF

  if ( (byte_140236823 & 0x10) != 0 )
  {
    memset(v20, 0, sizeof(v20));
    memset(v19, 0, sizeof(v19));
    v11 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
    v15 = v11;
    if ( a6 )
    {
      v16 = v11;
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
        v14,
        (unsigned int)v20,
        a6,
        scopeid_unspecified.0,
        0);
    }
    else
    {
      v16 = 0;
    }
    v17 = a7;
    if ( a7 )
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
        *(unsigned __int16 *)(a1 + 28),
        (unsigned int)v19,
        a7,
        scopeid_unspecified.0,
        0);
    else
      v15 = 0;
    if ( (byte_140236823 & 0x10) != 0 )
    {
      v18 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
        v18 = 58;
      McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
        v13,
        v12,
        v17,
        v18,
        a2,
        a3,
        a4,
        a5,
        v16,
        (__int64)v20,
        v15,
        (__int64)v19);
    }
  }
}
