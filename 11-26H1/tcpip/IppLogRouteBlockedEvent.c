/*
 * XREFs of IppLogRouteBlockedEvent @ 0x14009D5A0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer @ 0x140035D3C (McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

NTSTATUS __fastcall IppLogRouteBlockedEvent(__int64 a1, __int128 *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int16 v9; // r15
  int RouteKeyUnderLock; // eax
  char v11; // si
  __int128 *v12; // rdi
  int v13; // r13d
  int v14; // r12d
  NTSTATUS result; // eax
  UCHAR v16; // al
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // r10
  __int128 *v21; // r8
  __int16 v22; // [rsp+80h] [rbp-80h]
  _BYTE v24[80]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[128]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v26[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v27[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  memset(v26, 0, sizeof(v26));
  memset(v25, 0, sizeof(v25));
  memset(v27, 0, sizeof(v27));
  v22 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL);
  INETADDR_SETSOCKADDR(v22, (__int64)v27, a2, scopeid_unspecified.Value, 0);
  memset(v24, 0, 0x48uLL);
  v9 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a3 + 56) + 40LL) + 28LL);
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a3, v24);
  if ( v9 == 2 )
  {
    if ( RouteKeyUnderLock >= 0 )
    {
      v11 = v24[8];
      v12 = (__int128 *)&v24[4];
      goto LABEL_13;
    }
LABEL_14:
    v12 = 0LL;
    v11 = 0;
    goto LABEL_4;
  }
  if ( RouteKeyUnderLock < 0 )
    goto LABEL_14;
  v11 = v24[20];
  v12 = (__int128 *)&v24[4];
  if ( v24 == (_BYTE *)-56LL )
  {
LABEL_4:
    v13 = 0;
    memset(v25, 0, sizeof(v25));
    goto LABEL_5;
  }
LABEL_13:
  v13 = SOCKADDR_SIZE(v9);
  INETADDR_SETSOCKADDR(v9, (__int64)v25, v21, scopeid_unspecified.Value, 0);
LABEL_5:
  if ( v12 )
  {
    v14 = SOCKADDR_SIZE(v9);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v26, v12, scopeid_unspecified.Value, 0);
  }
  else
  {
    v14 = 0;
    result = (unsigned int)memset(v26, 0, sizeof(v26));
  }
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v16 = SOCKADDR_SIZE(v22);
    return McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
             v18,
             v17,
             v19,
             *(_DWORD *)a1,
             v16,
             (__int64)v27,
             v11,
             v14,
             (__int64)v26,
             v13,
             (__int64)v25,
             *(_DWORD *)(v19 + 8),
             *(_DWORD *)(a3 + 124),
             v20,
             v17,
             a6);
  }
  return result;
}
