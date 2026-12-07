/*
 * XREFs of IppRefreshRouteLifetimes
 * Callers:
 *     IppCommitSetAllRouteParameters
 *     IppRouteTimeout
 *     Ipv4pResetAutoConfiguredRoutes
 *     Ipv6pAdvertiseRoute
 *     Ipv6pResetAutoConfiguredRoutes
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppGetRouteKeyUnderLock
 *     McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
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
  _BYTE *v12; // r14
  int v13; // r13d
  const void *v14; // r8
  ADDRESS_FAMILY v15; // r12
  int RouteKeyUnderLock; // eax
  __int64 v17; // [rsp+0h] [rbp-238h] BYREF
  int v18; // [rsp+A0h] [rbp-198h]
  int v19; // [rsp+A4h] [rbp-194h]
  int v20; // [rsp+A8h] [rbp-190h]
  _BYTE v21[80]; // [rsp+B0h] [rbp-188h] BYREF
  sockaddr v22[8]; // [rsp+100h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+180h] [rbp-B8h] BYREF

  if ( (*(_BYTE *)(a1 + 28) & 4) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 112);
    if ( v2 )
    {
      v20 = *(_DWORD *)(a1 + 108);
      v19 = *(_DWORD *)(a1 + 116);
      v3 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v4 = *(_DWORD *)(a1 + 116);
      v5 = (v3 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v3) >> 1)) >> 8;
      if ( v4 != -1 )
      {
        v7 = v5 - *(_DWORD *)(a1 + 108);
        if ( v7 >= v4 )
        {
          v4 = 0;
        }
        else
        {
          v4 -= v7;
        }
      }
      *(_DWORD *)(a1 + 116) = v4;
      v6 = *(_DWORD *)(a1 + 112);
      if ( v6 != -1 )
      {
        v8 = v5 - *(_DWORD *)(a1 + 108);
        if ( v8 < v6 )
        {
          v6 -= v8;
        }
        else
        {
          v6 = 0;
        }
      }
      *(_DWORD *)(a1 + 112) = v6;
      *(_DWORD *)(a1 + 108) = v5;
      memset(a, 0, sizeof(a));
      memset(v22, 0, sizeof(v22));
      if ( (unk_14023682F & 1) != 0 )
      {
        memset(v21, 0, 0x48uLL);
        v15 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
        RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, (__int64)v21);
        if ( v15 == 2 )
        {
          if ( RouteKeyUnderLock >= 0 )
          {
            v12 = &v21[4];
            v18 = v21[8];
            goto LABEL_25;
          }
        }
        else if ( RouteKeyUnderLock >= 0 )
        {
          v12 = &v21[4];
          v18 = v21[20];
          if ( &v17 != (__int64 *)-232LL )
          {
LABEL_25:
            v13 = SOCKADDR_SIZE(v15);
            INETADDR_SETSOCKADDR(v15, v22, v14, scopeid_unspecified, 0);
            goto LABEL_23;
          }
LABEL_22:
          v13 = 0;
          memset(v22, 0, sizeof(v22));
LABEL_23:
          if ( v12 )
          {
            v9 = SOCKADDR_SIZE(v15);
            INETADDR_SETSOCKADDR(v15, a, v12, scopeid_unspecified, 0);
          }
          else
          {
            v9 = 0;
            memset(a, 0, sizeof(a));
          }
          if ( dword_14022C424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 396LL) & 2) != 0)
            && (unk_14023682F & 1) != 0 )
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
              (__int64)a,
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
