/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x140124E10
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_ @ 0x1401A8A84 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1401A8AE4 (WPP_SF_D_IPV6_D.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r15
  int Table; // eax
  __m128i si128; // xmm6
  unsigned int v7; // ebx
  unsigned int v8; // edi
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rdx
  PDEVICE_OBJECT v12; // rcx
  int v13; // edx
  __int64 v14; // r9
  __int64 v15; // rdx
  PDEVICE_OBJECT v16; // rcx
  int v17; // edx
  int v18; // [rsp+68h] [rbp-29h]
  unsigned int v19; // [rsp+78h] [rbp-19h] BYREF
  __int64 v20; // [rsp+80h] [rbp-11h] BYREF
  __int64 v21; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v22[2]; // [rsp+90h] [rbp-1h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v19 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v20 = 0LL;
  v21 = 0LL;
  Table = NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v20, 32, 0LL, 0, 0LL, 0, 0LL, 0, &v19, 0);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table >= 0 )
  {
    if ( !v19 )
    {
LABEL_5:
      NsiFreeTable(v20, 0LL, 0LL, 0LL);
      goto LABEL_2;
    }
    v7 = 0;
    while ( 1 )
    {
      v9 = 32LL * v7;
      v10 = v9 + v20;
      memset(v22, 0, sizeof(v22));
      if ( *(_QWORD *)(v9 + v20) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v10 + 8) != *(_QWORD *)(a1 + 16) )
        goto LABEL_23;
      v11 = *(_QWORD *)(v3 + 32);
      v22[0] = si128;
      v22[1] = si128;
      if ( (int)NsiGetAllParameters(0LL, v11, 11LL, v10, 32, v22, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, (const void *)(v9 + v20 + 16), (const UCHAR *)v22, 2) >= 0 )
          goto LABEL_23;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_23;
        }
        v13 = 20;
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_23;
        }
        v13 = 19;
      }
      WPP_SF_D_IPV6_(*((_QWORD *)v12 + 3), v13, v9 + v20 + 16, *(_DWORD *)(v1 + 8), v9 + v20 + 16);
LABEL_23:
      if ( ++v7 >= v19 )
        goto LABEL_5;
    }
  }
LABEL_2:
  LOBYTE(v18) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v21, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v19, v18) >= 0 )
  {
    if ( !v19 )
    {
LABEL_7:
      NsiFreeTable(v21, 0LL, 0LL, 0LL);
      return 0LL;
    }
    v8 = 0;
    while ( 1 )
    {
      memset(v22, 0, 29);
      v14 = v21 + 72LL * v8;
      if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v14 + 48) != *(_QWORD *)(a1 + 16) )
        goto LABEL_38;
      v15 = *(_QWORD *)(v3 + 32);
      v22[0] = si128;
      v22[1] = si128;
      if ( (int)NsiGetAllParameters(0LL, v15, 16LL, v14, 72, v22, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (KSPIN_LOCK *)v1,
                    a1,
                    v21 + 4 + 72 * v8,
                    *(_BYTE *)(v21 + 72LL * v8 + 20),
                    v21 + 22 + 72LL * v8,
                    *(_BYTE *)(v21 + 72LL * v8 + 38),
                    0,
                    (__int64)v22,
                    v21 + 56 + 72LL * v8) >= 0 )
          goto LABEL_38;
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_38;
        }
        v17 = 22;
      }
      else
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_38;
        }
        v17 = 21;
      }
      WPP_SF_D_IPV6_D(
        *((_QWORD *)v16 + 3),
        v17,
        *(unsigned __int8 *)(v21 + 72LL * v8 + 20),
        *(_DWORD *)(v1 + 8),
        v21 + 4 + 72LL * v8);
LABEL_38:
      if ( ++v8 >= v19 )
        goto LABEL_7;
    }
  }
  return 0LL;
}
