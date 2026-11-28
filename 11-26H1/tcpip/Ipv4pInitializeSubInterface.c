/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1401222F0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     Ipv4pUpdateDefaultGateway @ 0x140122494 (Ipv4pUpdateDefaultGateway.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  __int64 v3; // r15
  int Table; // eax
  __m128i si128; // xmm6
  unsigned int i; // ebx
  unsigned int j; // ebx
  _QWORD *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+68h] [rbp-29h]
  unsigned int v15; // [rsp+78h] [rbp-19h] BYREF
  __int64 v16; // [rsp+80h] [rbp-11h] BYREF
  __int64 v17; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v18[2]; // [rsp+90h] [rbp-1h] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 8);
  v15 = 0;
  v3 = *(_QWORD *)(*v1 + 40);
  v16 = 0LL;
  v17 = 0LL;
  Table = NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v16, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v15, 0);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table >= 0 )
  {
    if ( v15 )
    {
      for ( i = 0; i < v15; ++i )
      {
        memset(v18, 0, sizeof(v18));
        v9 = (_QWORD *)(v16 + 24LL * i);
        if ( *v9 == v1[2] && v9[1] == *(_QWORD *)(a1 + 16) )
        {
          v10 = *(_QWORD *)(v3 + 32);
          v18[0] = si128;
          v18[1] = si128;
          if ( (int)NsiGetAllParameters(0LL, v10, 11LL, v9, 24, v18, 32, 0LL, 0, 0LL, 0) >= 0 )
            IppSetAllNeighborParametersHelper(a1, (const void *)(v16 + 16 + 24LL * i), (const UCHAR *)v18, 2);
        }
      }
    }
    NsiFreeTable(v16, 0LL, 0LL, 0LL);
  }
  LOBYTE(v14) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v17, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v15, v14) >= 0 )
  {
    memset(v18, 0, 29);
    if ( v15 )
    {
      for ( j = 0; j < v15; ++j )
      {
        v11 = 48LL * j;
        v12 = v11 + v17;
        if ( *(_BYTE *)(v11 + v17 + 8) )
        {
          if ( *(_QWORD *)(v12 + 24) == v1[2] && *(_QWORD *)(v12 + 32) == *(_QWORD *)(a1 + 16) )
          {
            v13 = *(_QWORD *)(v3 + 32);
            v18[0] = si128;
            v18[1] = si128;
            if ( (int)NsiGetAllParameters(0LL, v13, 16LL, v12, 48, v18, 32, 0LL, 0, 0LL, 0) >= 0 )
              IppUpdateUnicastRoute(
                2,
                v1,
                a1,
                v11 + v17 + 4,
                *(_BYTE *)(v11 + v17 + 8),
                v11 + v17 + 12,
                *(_BYTE *)(v11 + v17 + 16),
                0,
                (__int64)v18,
                v11 + v17 + 40);
          }
        }
      }
    }
    NsiFreeTable(v17, 0LL, 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
