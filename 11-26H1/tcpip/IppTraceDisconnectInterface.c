/*
 * XREFs of IppTraceDisconnectInterface @ 0x140138E94
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x140188AA0 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qbr0qqqq_EtwWriteTransfer @ 0x14018A614 (McTemplateK0qbr0qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppTraceDisconnectInterface(__int64 a1, char a2, char a3)
{
  __int16 v6; // bp
  UCHAR v7; // al
  _DWORD *v8; // r10
  __int64 v9; // r11
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  _BYTE v13[128]; // [rsp+50h] [rbp-B8h] BYREF

  if ( (byte_140236829 & 1) != 0 )
  {
    memset(v13, 0, sizeof(v13));
    v6 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v6, (__int64)v13, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( (byte_140236829 & 1) != 0 )
    {
      v7 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qqqq_EtwWriteTransfer(v11, v10, v12, v7, (__int64)v13, *(_DWORD *)(v9 + 8), *v8, a2, a3);
    }
  }
}
