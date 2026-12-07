/*
 * XREFs of IppTraceNeighborReset
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppResetNeighborUnderLock
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3qqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceNeighborReset(__int64 a1, char a2)
{
  __int64 v2; // rdi
  ADDRESS_FAMILY v4; // bp
  int v6; // ebx
  UCHAR v7; // al
  _DWORD *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r11
  sockaddr a[8]; // [rsp+60h] [rbp-C8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = 2;
  if ( *(int **)(*(_QWORD *)v2 + 40LL) != &Ipv4Global )
  {
    v4 = 23;
  }
  memset(a, 0, sizeof(a));
  INETADDR_SETSOCKADDR(v4, a, (const void *)(a1 + 168), scopeid_unspecified, 0);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) && (unk_140236828 & 0x10) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 28);
    v7 = SOCKADDR_SIZE(v4);
    McTemplateK0qqbr1qbr3qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v8,
      v9,
      *(_DWORD *)(v2 + 8),
      v7,
      (__int64)a,
      v9,
      v10,
      v6,
      a2,
      *v8);
  }
}
