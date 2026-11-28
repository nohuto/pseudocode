/*
 * XREFs of IppLogRouteSelectionEvent @ 0x14011C2E0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer @ 0x140035B34 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer.c)
 *     IppAddressFromNextHop @ 0x140035E90 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

NTSTATUS __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  char v10; // r12
  int v11; // r13d
  __int16 v12; // r15
  __int16 v13; // r14
  int RouteKeyUnderLock; // eax
  __int128 *v15; // rdi
  NTSTATUS result; // eax
  int v17; // r14d
  __int128 *v18; // rdi
  int v19; // edi
  __int64 v20; // rdx
  __int128 *Hop; // rax
  __int64 v22; // rdx
  __int128 *v23; // rax
  UCHAR v24; // al
  __int64 v25; // rdx
  __int64 v26; // rcx
  char v27; // r9
  char v28; // r10
  char v29; // r11
  __int128 *v30; // r8
  __int128 *v31; // r8
  __int16 v32; // r14
  int v33; // eax
  int v34; // [rsp+C0h] [rbp-80h]
  char v35; // [rsp+C4h] [rbp-7Ch]
  int v36; // [rsp+C8h] [rbp-78h]
  int v37; // [rsp+CCh] [rbp-74h]
  _BYTE v40[80]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v41[80]; // [rsp+140h] [rbp+0h] BYREF
  _BYTE v42[128]; // [rsp+190h] [rbp+50h] BYREF
  _BYTE v43[128]; // [rsp+210h] [rbp+D0h] BYREF
  _BYTE v44[128]; // [rsp+290h] [rbp+150h] BYREF
  _BYTE v45[128]; // [rsp+310h] [rbp+1D0h] BYREF
  _BYTE v46[128]; // [rsp+390h] [rbp+250h] BYREF

  memset(v45, 0, sizeof(v45));
  memset(v43, 0, sizeof(v43));
  memset(v44, 0, sizeof(v44));
  memset(v42, 0, sizeof(v42));
  memset(v46, 0, sizeof(v46));
  v10 = 0;
  v11 = 0;
  v12 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL);
  INETADDR_SETSOCKADDR(v12, (__int64)v46, a2, scopeid_unspecified.Value, 0);
  memset(v40, 0, 0x48uLL);
  v13 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a3 + 56) + 40LL) + 28LL);
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a3, (__int64)v40);
  if ( v13 == 2 )
  {
    if ( RouteKeyUnderLock >= 0 )
    {
      v15 = (__int128 *)&v40[4];
      v35 = v40[8];
      goto LABEL_24;
    }
LABEL_27:
    v15 = 0LL;
    v35 = 0;
    goto LABEL_4;
  }
  if ( RouteKeyUnderLock < 0 )
    goto LABEL_27;
  v15 = (__int128 *)&v40[4];
  v35 = v40[20];
  if ( v40 == (_BYTE *)-56LL )
  {
LABEL_4:
    v36 = 0;
    memset(v43, 0, sizeof(v43));
    goto LABEL_5;
  }
LABEL_24:
  v36 = SOCKADDR_SIZE(v13);
  INETADDR_SETSOCKADDR(v13, (__int64)v43, v30, scopeid_unspecified.Value, 0);
LABEL_5:
  if ( v15 )
  {
    v37 = SOCKADDR_SIZE(v13);
    result = INETADDR_SETSOCKADDR(v13, (__int64)v45, v15, scopeid_unspecified.Value, 0);
  }
  else
  {
    v37 = 0;
    result = (unsigned int)memset(v45, 0, sizeof(v45));
  }
  if ( a4 )
  {
    memset(v41, 0, 0x48uLL);
    v32 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a4 + 56) + 40LL) + 28LL);
    v33 = IppGetRouteKeyUnderLock(a4, (__int64)v41);
    if ( v32 == 2 )
    {
      if ( v33 >= 0 )
      {
        v10 = v41[8];
        v18 = (__int128 *)&v41[4];
        goto LABEL_25;
      }
    }
    else if ( v33 >= 0 )
    {
      v10 = v41[20];
      v18 = (__int128 *)&v41[4];
      if ( v41 != (_BYTE *)-56LL )
      {
LABEL_25:
        v11 = SOCKADDR_SIZE(v32);
        INETADDR_SETSOCKADDR(v32, (__int64)v42, v31, scopeid_unspecified.Value, 0);
LABEL_12:
        if ( v18 )
        {
          v34 = SOCKADDR_SIZE(v32);
          result = INETADDR_SETSOCKADDR(v32, (__int64)v44, v18, scopeid_unspecified.Value, 0);
          v17 = v34;
        }
        else
        {
          v17 = 0;
          result = (unsigned int)memset(v44, 0, sizeof(v44));
        }
        goto LABEL_14;
      }
LABEL_11:
      memset(v42, 0, sizeof(v42));
      goto LABEL_12;
    }
    v18 = 0LL;
    goto LABEL_11;
  }
  v17 = 0;
LABEL_14:
  if ( a5 )
  {
    v19 = SOCKADDR_SIZE(v12);
    Hop = (__int128 *)IppAddressFromNextHop(v20);
    result = INETADDR_SETSOCKADDR(v12, (__int64)v43, Hop, scopeid_unspecified.Value, 0);
  }
  else
  {
    v19 = v36;
  }
  if ( a6 )
  {
    v11 = SOCKADDR_SIZE(v12);
    v23 = (__int128 *)IppAddressFromNextHop(v22);
    result = INETADDR_SETSOCKADDR(v12, (__int64)v42, v23, scopeid_unspecified.Value, 0);
  }
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v24 = SOCKADDR_SIZE(v12);
    return McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
             v26,
             v25,
             v24,
             *(_DWORD *)a1,
             v24,
             (__int64)v46,
             v35,
             v37,
             (__int64)v45,
             v19,
             (__int64)v43,
             *(_DWORD *)(v25 + 8),
             *(_DWORD *)(v25 + 400),
             *(_DWORD *)(a3 + 124),
             v10,
             v17,
             (__int64)v44,
             v11,
             (__int64)v42,
             v27,
             v28,
             v29,
             a7);
  }
  return result;
}
