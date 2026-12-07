/*
 * XREFs of IppLogRouteSelectionEvent
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     IppGetRouteKeyUnderLock
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  char v10; // r12
  int v11; // r13d
  ADDRESS_FAMILY v12; // r15
  ADDRESS_FAMILY v13; // r14
  int RouteKeyUnderLock; // eax
  _BYTE *v15; // rdi
  int v16; // r14d
  _BYTE *v17; // rdi
  int v18; // edi
  __int64 v19; // rdx
  void *Hop; // rax
  __int64 v21; // rdx
  void *v22; // rax
  UCHAR v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r9
  char v27; // r10
  char v28; // r11
  const void *v29; // r8
  const void *v30; // r8
  ADDRESS_FAMILY v31; // r14
  int v32; // eax
  int v33; // [rsp+C0h] [rbp-80h]
  char v34; // [rsp+C4h] [rbp-7Ch]
  int v35; // [rsp+C8h] [rbp-78h]
  int v36; // [rsp+CCh] [rbp-74h]
  _BYTE v39[80]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v40[80]; // [rsp+140h] [rbp+0h] BYREF
  sockaddr v41[8]; // [rsp+190h] [rbp+50h] BYREF
  sockaddr v42[8]; // [rsp+210h] [rbp+D0h] BYREF
  sockaddr v43[8]; // [rsp+290h] [rbp+150h] BYREF
  sockaddr v44[8]; // [rsp+310h] [rbp+1D0h] BYREF
  sockaddr a[8]; // [rsp+390h] [rbp+250h] BYREF

  memset(v44, 0, sizeof(v44));
  memset(v42, 0, sizeof(v42));
  memset(v43, 0, sizeof(v43));
  memset(v41, 0, sizeof(v41));
  memset(a, 0, sizeof(a));
  v10 = 0;
  v11 = 0;
  v12 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL);
  INETADDR_SETSOCKADDR(v12, a, a2, scopeid_unspecified, 0);
  memset(v39, 0, 0x48uLL);
  v13 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a3 + 56) + 40LL) + 28LL);
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a3, (__int64)v39);
  if ( v13 == 2 )
  {
    if ( RouteKeyUnderLock >= 0 )
    {
      v15 = &v39[4];
      v34 = v39[8];
      goto LABEL_24;
    }
LABEL_27:
    v15 = 0LL;
    v34 = 0;
    goto LABEL_4;
  }
  if ( RouteKeyUnderLock < 0 )
  {
    goto LABEL_27;
  }
  v15 = &v39[4];
  v34 = v39[20];
  if ( v39 == (_BYTE *)-56LL )
  {
LABEL_4:
    v35 = 0;
    memset(v42, 0, sizeof(v42));
    goto LABEL_5;
  }
LABEL_24:
  v35 = SOCKADDR_SIZE(v13);
  INETADDR_SETSOCKADDR(v13, v42, v29, scopeid_unspecified, 0);
LABEL_5:
  if ( v15 )
  {
    v36 = SOCKADDR_SIZE(v13);
    INETADDR_SETSOCKADDR(v13, v44, v15, scopeid_unspecified, 0);
  }
  else
  {
    v36 = 0;
    memset(v44, 0, sizeof(v44));
  }
  if ( a4 )
  {
    memset(v40, 0, 0x48uLL);
    v31 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a4 + 56) + 40LL) + 28LL);
    v32 = IppGetRouteKeyUnderLock(a4, (__int64)v40);
    if ( v31 == 2 )
    {
      if ( v32 >= 0 )
      {
        v10 = v40[8];
        v17 = &v40[4];
        goto LABEL_25;
      }
    }
    else if ( v32 >= 0 )
    {
      v10 = v40[20];
      v17 = &v40[4];
      if ( v40 != (_BYTE *)-56LL )
      {
LABEL_25:
        v11 = SOCKADDR_SIZE(v31);
        INETADDR_SETSOCKADDR(v31, v41, v30, scopeid_unspecified, 0);
LABEL_12:
        if ( v17 )
        {
          v33 = SOCKADDR_SIZE(v31);
          INETADDR_SETSOCKADDR(v31, v43, v17, scopeid_unspecified, 0);
          v16 = v33;
        }
        else
        {
          v16 = 0;
          memset(v43, 0, sizeof(v43));
        }
        goto LABEL_14;
      }
LABEL_11:
      memset(v41, 0, sizeof(v41));
      goto LABEL_12;
    }
    v17 = 0LL;
    goto LABEL_11;
  }
  v16 = 0;
LABEL_14:
  if ( a5 )
  {
    v18 = SOCKADDR_SIZE(v12);
    Hop = IppAddressFromNextHop(v19);
    INETADDR_SETSOCKADDR(v12, v42, Hop, scopeid_unspecified, 0);
  }
  else
  {
    v18 = v35;
  }
  if ( a6 )
  {
    v11 = SOCKADDR_SIZE(v12);
    v22 = IppAddressFromNextHop(v21);
    INETADDR_SETSOCKADDR(v12, v41, v22, scopeid_unspecified, 0);
  }
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v23 = SOCKADDR_SIZE(v12);
    McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
      v25,
      v24,
      v23,
      *(_DWORD *)a1,
      v23,
      (__int64)a,
      v34,
      v36,
      (__int64)v44,
      v18,
      (__int64)v42,
      *(_DWORD *)(v24 + 8),
      *(_DWORD *)(v24 + 400),
      *(_DWORD *)(a3 + 124),
      v10,
      v16,
      (__int64)v43,
      v11,
      (__int64)v41,
      v26,
      v27,
      v28,
      a7);
  }
}
