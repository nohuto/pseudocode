/*
 * XREFs of IppLogRouteBlockedEvent
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppGetRouteKeyUnderLock
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogRouteBlockedEvent(__int64 a1, const void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  ADDRESS_FAMILY v9; // r15
  int RouteKeyUnderLock; // eax
  char v11; // si
  _BYTE *v12; // rdi
  int v13; // r13d
  int v14; // r12d
  UCHAR v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char v19; // r10
  const void *v20; // r8
  ADDRESS_FAMILY v21; // [rsp+80h] [rbp-80h]
  _BYTE v23[80]; // [rsp+A0h] [rbp-60h] BYREF
  sockaddr v24[8]; // [rsp+F0h] [rbp-10h] BYREF
  sockaddr v25[8]; // [rsp+170h] [rbp+70h] BYREF
  sockaddr a[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v24, 0, sizeof(v24));
  memset(a, 0, sizeof(a));
  v21 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL);
  INETADDR_SETSOCKADDR(v21, a, a2, scopeid_unspecified, 0);
  memset(v23, 0, 0x48uLL);
  v9 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a3 + 56) + 40LL) + 28LL);
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a3, (__int64)v23);
  if ( v9 == 2 )
  {
    if ( RouteKeyUnderLock >= 0 )
    {
      v11 = v23[8];
      v12 = &v23[4];
      goto LABEL_13;
    }
LABEL_14:
    v12 = 0LL;
    v11 = 0;
    goto LABEL_4;
  }
  if ( RouteKeyUnderLock < 0 )
  {
    goto LABEL_14;
  }
  v11 = v23[20];
  v12 = &v23[4];
  if ( v23 == (_BYTE *)-56LL )
  {
LABEL_4:
    v13 = 0;
    memset(v24, 0, sizeof(v24));
    goto LABEL_5;
  }
LABEL_13:
  v13 = SOCKADDR_SIZE(v9);
  INETADDR_SETSOCKADDR(v9, v24, v20, scopeid_unspecified, 0);
LABEL_5:
  if ( v12 )
  {
    v14 = SOCKADDR_SIZE(v9);
    INETADDR_SETSOCKADDR(v9, v25, v12, scopeid_unspecified, 0);
  }
  else
  {
    v14 = 0;
    memset(v25, 0, sizeof(v25));
  }
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v15 = SOCKADDR_SIZE(v21);
    McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
      v17,
      v16,
      v18,
      *(_DWORD *)a1,
      v15,
      (__int64)a,
      v11,
      v14,
      (__int64)v25,
      v13,
      (__int64)v24,
      *(_DWORD *)(v18 + 8),
      *(_DWORD *)(a3 + 124),
      v19,
      v16,
      a6);
  }
}
