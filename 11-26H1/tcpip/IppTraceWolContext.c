/*
 * XREFs of IppTraceWolContext @ 0x140117A44
 * Callers:
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14011728C (IppRemoveWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x140117744 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1401178B0 (IppSetWolContext.c)
 *     IppClearWolContext @ 0x140117CF4 (IppClearWolContext.c)
 *     IppHandleWolContextEviction @ 0x14018EA60 (IppHandleWolContextEviction.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer @ 0x140117C00 (McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppTraceWolContext(__int64 a1, __int64 a2, char a3, int a4)
{
  __int16 v8; // si
  __int64 result; // rax
  unsigned int i; // ebp
  UCHAR v11; // al
  int v12; // r8d
  char v13; // r9
  int v14; // [rsp+58h] [rbp-1C0h]
  _WORD v15[64]; // [rsp+60h] [rbp-1B8h] BYREF
  _WORD v16[128]; // [rsp+E0h] [rbp-138h] BYREF

  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(&v15[1], 0, 0x7EuLL);
  result = (__int64)memset(v16, 0, sizeof(v16));
  v15[0] = v8;
  v16[0] = v8;
  v16[64] = v8;
  if ( a2 )
  {
    result = INETADDR_SETSOCKADDR(v8, (__int64)v15, (__int128 *)(a2 + 20), scopeid_unspecified.Value, 0);
    for ( i = 0; i < *(_DWORD *)(a2 + 68); ++i )
      result = INETADDR_SETSOCKADDR(
                 v8,
                 (__int64)&v16[64 * (unsigned __int64)i],
                 (__int128 *)(a2 + 36 + 16LL * i),
                 scopeid_unspecified.Value,
                 0);
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_140236829 & 2) != 0 )
  {
    v11 = SOCKADDR_SIZE(v8);
    v14 = a4;
    return McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v11,
             v12,
             *(_DWORD *)(a1 + 8),
             v11,
             v12,
             (__int64)v15,
             (__int64)v16,
             (__int64)&v16[64],
             v13,
             a3,
             v14);
  }
  return result;
}
