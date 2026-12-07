/*
 * XREFs of IppTraceNeighborState
 * Callers:
 *     IppUpdateNeighborState
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  ADDRESS_FAMILY v5; // bp
  int v8; // ebx
  UCHAR v9; // al
  _DWORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r11
  sockaddr a[8]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = 2;
  if ( *(int **)(*(_QWORD *)v3 + 40LL) != &Ipv4Global )
  {
    v5 = 23;
  }
  memset(a, 0, sizeof(a));
  INETADDR_SETSOCKADDR(v5, a, (const void *)(a1 + 168), scopeid_unspecified, 0);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) && (unk_140236828 & 0x10) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 28);
    v9 = SOCKADDR_SIZE(v5);
    McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v10,
      v11,
      *(_DWORD *)(v3 + 8),
      v9,
      (__int64)a,
      v11,
      v12,
      v8,
      a2,
      a3,
      *v10);
  }
}
