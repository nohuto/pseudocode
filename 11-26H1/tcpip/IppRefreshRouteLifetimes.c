/*
 * XREFs of IppRefreshRouteLifetimes @ 0x140060AA0
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1400CBF08 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 *     Ipv6pAdvertiseRoute @ 0x1401A62A8 (Ipv6pAdvertiseRoute.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer @ 0x1400604E4 (McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppRefreshRouteLifetimes(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rdx
  unsigned int v4; // eax
  unsigned __int64 v5; // rsi
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  int v9; // r15d
  __int64 v10; // r8
  int *v11; // r9
  __int128 *v12; // r14
  int v13; // r13d
  __int128 *v14; // r8
  __int16 v15; // r12
  int RouteKeyUnderLock; // eax
  __int64 v17; // [rsp+0h] [rbp-238h] BYREF
  int v18; // [rsp+A0h] [rbp-198h]
  int v19; // [rsp+A4h] [rbp-194h]
  int v20; // [rsp+A8h] [rbp-190h]
  _BYTE v21[80]; // [rsp+B0h] [rbp-188h] BYREF
  _BYTE v22[128]; // [rsp+100h] [rbp-138h] BYREF
  _BYTE v23[128]; // [rsp+180h] [rbp-B8h] BYREF

  if ( (*(_BYTE *)(a1 + 28) & 4) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 112);
    if ( v2 )
    {
      v20 = *(_DWORD *)(a1 + 108);
      v19 = *(_DWORD *)(a1 + 116);
      v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v4 = *(_DWORD *)(a1 + 116);
      v5 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
      if ( v4 != -1 )
      {
        v7 = v5 - *(_DWORD *)(a1 + 108);
        if ( v7 >= v4 )
          v4 = 0;
        else
          v4 -= v7;
      }
      *(_DWORD *)(a1 + 116) = v4;
      v6 = *(_DWORD *)(a1 + 112);
      if ( v6 != -1 )
      {
        v8 = v5 - *(_DWORD *)(a1 + 108);
        if ( v8 < v6 )
          v6 -= v8;
        else
          v6 = 0;
      }
      *(_DWORD *)(a1 + 112) = v6;
      *(_DWORD *)(a1 + 108) = v5;
      memset(v23, 0, sizeof(v23));
      memset(v22, 0, sizeof(v22));
      if ( (byte_14023682F & 1) != 0 )
      {
        memset(v21, 0, 0x48uLL);
        v15 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
        RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, v21);
        if ( v15 == 2 )
        {
          if ( RouteKeyUnderLock >= 0 )
          {
            v12 = (__int128 *)&v21[4];
            v18 = v21[8];
            goto LABEL_25;
          }
        }
        else if ( RouteKeyUnderLock >= 0 )
        {
          v12 = (__int128 *)&v21[4];
          v18 = v21[20];
          if ( &v17 != (__int64 *)-232LL )
          {
LABEL_25:
            v13 = SOCKADDR_SIZE(v15);
            INETADDR_SETSOCKADDR(v15, (__int64)v22, v14, scopeid_unspecified.Value, 0);
            goto LABEL_23;
          }
LABEL_22:
          v13 = 0;
          memset(v22, 0, sizeof(v22));
LABEL_23:
          if ( v12 )
          {
            v9 = SOCKADDR_SIZE(v15);
            INETADDR_SETSOCKADDR(v15, (__int64)v23, v12, scopeid_unspecified.Value, 0);
          }
          else
          {
            v9 = 0;
            memset(v23, 0, sizeof(v23));
          }
          if ( dword_14022C424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 396LL) & 2) != 0)
            && (byte_14023682F & 1) != 0 )
          {
            v11 = *(int **)(a1 + 56);
            McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(*(_QWORD *)v11 + 40LL),
              v10,
              v11[2],
              *(const char **)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 8LL),
              **(_DWORD **)v11,
              v9,
              (__int64)v23,
              v18,
              v13,
              (__int64)v22,
              *(_DWORD *)(a1 + 124),
              *(_DWORD *)(a1 + 48),
              v5,
              v20,
              v2,
              v19,
              *(_DWORD *)(a1 + 108),
              *(_DWORD *)(a1 + 112),
              *(_DWORD *)(a1 + 116));
          }
          return;
        }
        v12 = 0LL;
        v18 = 0;
        goto LABEL_22;
      }
    }
  }
}
