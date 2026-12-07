/*
 * XREFs of IppTraceWolContext
 * Callers:
 *     IppAddWolForAddress
 *     IppClearWolContext
 *     IppFindOrCreateWolContext
 *     IppHandleWolContextEviction
 *     IppRemoveWolForAddress
 *     IppSetWolContext
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  ADDRESS_FAMILY v8; // si
  unsigned int i; // ebp
  UCHAR v10; // al
  __int64 v11; // r8
  char v12; // r9
  sockaddr a[8]; // [rsp+60h] [rbp-1B8h] BYREF
  _WORD v14[128]; // [rsp+E0h] [rbp-138h] BYREF

  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(a[0].sa_data, 0, 0x7EuLL);
  memset(v14, 0, sizeof(v14));
  a[0].sa_family = v8;
  v14[0] = v8;
  v14[64] = v8;
  if ( a2 )
  {
    INETADDR_SETSOCKADDR(v8, a, (const void *)(a2 + 20), scopeid_unspecified, 0);
    for ( i = 0; i < *(_DWORD *)(a2 + 68); ++i )
    {
      INETADDR_SETSOCKADDR(
        v8,
        (PSOCKADDR)&v14[64 * (unsigned __int64)i],
        (const void *)(a2 + 36 + 16LL * i),
        scopeid_unspecified,
        0);
    }
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (unk_140236829 & 2) != 0 )
  {
    v10 = SOCKADDR_SIZE(v8);
    McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v10,
      v11,
      *(_DWORD *)(a1 + 8),
      v10,
      v11,
      (__int64)a,
      (__int64)v14,
      (__int64)&v14[64],
      v12,
      a3,
      a4);
  }
}
