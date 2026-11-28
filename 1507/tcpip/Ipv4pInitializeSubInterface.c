/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1C00A19B0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C0083028 (IppUpdateUnicastRoute.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00A1AEC (Ipv4pUpdateDefaultGateway.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0160FA8 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C016207C (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // r15
  unsigned int i; // ebx
  unsigned int j; // edi
  __int64 v7; // rbx
  char v8; // r10
  char v9; // [rsp+68h] [rbp-9h]
  int v10; // [rsp+68h] [rbp-9h]
  _QWORD v11[10]; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v14; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v15; // [rsp+F0h] [rbp+7Fh] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v9 = 0;
  v3 = *(_QWORD *)(*v1 + 120);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v13, 24, &v15, 32, 0LL, 0, 0LL, 0, &v12, v9) >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      if ( *(_QWORD *)(v13 + 24LL * i) == v1[2]
        && *(_QWORD *)(v13 + 24LL * i + 8) == *(_QWORD *)(a1 + 16)
        && (int)IppSetAllNeighborParametersHelper(a1, v13 + 24LL * i + 16, v15 + 32LL * i, 2LL) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          31,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *((_DWORD *)v1 + 2),
          v13 + 16 + 24LL * i);
      }
    }
    NsiFreeTable(v13, v15, 0LL, 0LL);
  }
  LOBYTE(v10) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v14, 48, v11, 28, 0LL, 0, 0LL, 0, &v12, v10) >= 0 )
  {
    for ( j = 0; j < v12; ++j )
    {
      v7 = 48LL * j;
      v8 = *(_BYTE *)(v7 + v14 + 8);
      if ( v8
        && *(_QWORD *)(v7 + v14 + 24) == v1[2]
        && *(_QWORD *)(v7 + v14 + 32) == *(_QWORD *)(a1 + 16)
        && (int)IppUpdateUnicastRoute(
                  2,
                  v1,
                  a1,
                  (int)v7 + (int)v14 + 4,
                  v8,
                  v7 + v14 + 12,
                  *(_BYTE *)(v7 + v14 + 16),
                  0,
                  v11[0] + 28LL * j,
                  v7 + v14 + 40) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          32,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *((_DWORD *)v1 + 2),
          v7 + v14 + 4);
      }
    }
    NsiFreeTable(v14, v11[0], 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
