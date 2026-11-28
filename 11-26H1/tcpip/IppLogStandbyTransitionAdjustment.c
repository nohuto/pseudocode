/*
 * XREFs of IppLogStandbyTransitionAdjustment @ 0x14012FF18
 * Callers:
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer @ 0x14019521C (McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppLogStandbyTransitionAdjustment(__int64 a1, __int64 a2, int a3)
{
  __int16 v4; // r13
  int RouteKeyUnderLock; // eax
  char v6; // r15
  __int128 *v7; // rsi
  __int128 *v8; // r8
  int v9; // r12d
  __int64 result; // rax
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  __int64 v14; // [rsp+0h] [rbp-100h] BYREF
  int v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+64h] [rbp-9Ch]
  __int64 v17; // [rsp+68h] [rbp-98h]
  _BYTE v18[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[128]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v20[128]; // [rsp+140h] [rbp+40h] BYREF

  v16 = a3;
  v17 = a2;
  memset(v20, 0, sizeof(v20));
  memset(v19, 0, sizeof(v19));
  memset(v18, 0, 0x48uLL);
  v4 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, (__int64)v18);
  if ( v4 == 2 )
  {
    if ( RouteKeyUnderLock >= 0 )
    {
      v6 = v18[8];
      v7 = (__int128 *)&v18[4];
LABEL_6:
      v15 = SOCKADDR_SIZE(v4);
      INETADDR_SETSOCKADDR(v4, (__int64)v19, v8, scopeid_unspecified.Value, 0);
      goto LABEL_9;
    }
    goto LABEL_7;
  }
  if ( RouteKeyUnderLock < 0 )
  {
LABEL_7:
    v7 = 0LL;
    v6 = 0;
    goto LABEL_8;
  }
  v6 = v18[20];
  v7 = (__int128 *)&v18[4];
  if ( &v14 != (__int64 *)-168LL )
    goto LABEL_6;
LABEL_8:
  v15 = 0;
  memset(v19, 0, sizeof(v19));
LABEL_9:
  if ( v7 )
  {
    v9 = SOCKADDR_SIZE(v4);
    result = INETADDR_SETSOCKADDR(v4, (__int64)v20, v7, scopeid_unspecified.Value, 0);
  }
  else
  {
    v9 = 0;
    result = (__int64)memset(v20, 0, sizeof(v20));
  }
  if ( (byte_140236823 & 0x10) != 0 )
    return McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer(
             v12,
             v11,
             v13,
             *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
             v9,
             (__int64)v20,
             v6,
             v15,
             (__int64)v19,
             v17,
             v16,
             *(_DWORD *)(a1 + 120));
  return result;
}
