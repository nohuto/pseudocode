/*
 * XREFs of IppLogStandbyTransitionAdjustment
 * Callers:
 *     IppRouteTimeout
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppGetRouteKeyUnderLock
 *     McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogStandbyTransitionAdjustment(__int64 a1, __int64 a2, int a3)
{
  ADDRESS_FAMILY v4; // r13
  int RouteKeyUnderLock; // eax
  char v6; // r15
  _BYTE *v7; // rsi
  const void *v8; // r8
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+0h] [rbp-100h] BYREF
  int v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+64h] [rbp-9Ch]
  __int64 v16; // [rsp+68h] [rbp-98h]
  _BYTE v17[80]; // [rsp+70h] [rbp-90h] BYREF
  sockaddr a[8]; // [rsp+C0h] [rbp-40h] BYREF
  sockaddr v19[8]; // [rsp+140h] [rbp+40h] BYREF

  v15 = a3;
  v16 = a2;
  memset(v19, 0, sizeof(v19));
  memset(a, 0, sizeof(a));
  memset(v17, 0, 0x48uLL);
  v4 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, (__int64)v17);
  if ( v4 == 2 )
  {
    if ( RouteKeyUnderLock >= 0 )
    {
      v6 = v17[8];
      v7 = &v17[4];
LABEL_6:
      v14 = SOCKADDR_SIZE(v4);
      INETADDR_SETSOCKADDR(v4, a, v8, scopeid_unspecified, 0);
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
  v6 = v17[20];
  v7 = &v17[4];
  if ( &v13 != (__int64 *)-168LL )
  {
    goto LABEL_6;
  }
LABEL_8:
  v14 = 0;
  memset(a, 0, sizeof(a));
LABEL_9:
  if ( v7 )
  {
    v9 = SOCKADDR_SIZE(v4);
    INETADDR_SETSOCKADDR(v4, v19, v7, scopeid_unspecified, 0);
  }
  else
  {
    v9 = 0;
    memset(v19, 0, sizeof(v19));
  }
  if ( (unk_140236823 & 0x10) != 0 )
  {
    McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer(
      v11,
      v10,
      v12,
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
      v9,
      (__int64)v19,
      v6,
      v14,
      (__int64)a,
      v16,
      v15,
      *(_DWORD *)(a1 + 120));
  }
}
