/*
 * XREFs of Ipv6pInitializeSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSetAllNeighborParametersHelper
 *     IppUpdateUnicastRoute
 *     WPP_SF_D_IPV6_
 *     WPP_SF_D_IPV6_D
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
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // r9
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  unsigned __int16 v17; // dx
  __int64 v18; // [rsp+28h] [rbp-69h]
  __int64 v19; // [rsp+28h] [rbp-69h]
  __int64 v20; // [rsp+28h] [rbp-69h]
  __int64 v21; // [rsp+30h] [rbp-61h]
  __int64 v22; // [rsp+38h] [rbp-59h]
  __int64 v23; // [rsp+38h] [rbp-59h]
  __int64 v24; // [rsp+38h] [rbp-59h]
  __int64 v25; // [rsp+48h] [rbp-49h]
  __int64 v26; // [rsp+48h] [rbp-49h]
  __int64 v27; // [rsp+48h] [rbp-49h]
  __int64 v28; // [rsp+58h] [rbp-39h]
  __int64 v29; // [rsp+58h] [rbp-39h]
  __int64 v30; // [rsp+58h] [rbp-39h]
  __int64 v31; // [rsp+68h] [rbp-29h]
  __int64 v32; // [rsp+68h] [rbp-29h]
  unsigned int v33; // [rsp+78h] [rbp-19h] BYREF
  __int64 v34; // [rsp+80h] [rbp-11h] BYREF
  __int64 v35; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v36[2]; // [rsp+90h] [rbp-1h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  LOBYTE(v31) = 0;
  v33 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  LODWORD(v28) = 0;
  LODWORD(v25) = 0;
  LODWORD(v22) = 0;
  v34 = 0LL;
  v35 = 0LL;
  LODWORD(v18) = 32;
  Table = NsiAllocateAndGetTable(
            0LL,
            *(_QWORD *)(v3 + 32),
            11LL,
            (__int64)&v34,
            v18,
            0LL,
            v22,
            0LL,
            v25,
            0LL,
            v28,
            (__int64)&v33,
            v31);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table >= 0 )
  {
    if ( !v33 )
    {
LABEL_5:
      NsiFreeTable(v34, 0LL, 0LL, 0LL);
      goto LABEL_2;
    }
    v7 = 0;
    while ( 1 )
    {
      v9 = 32LL * v7;
      v10 = v9 + v34;
      memset(v36, 0, sizeof(v36));
      if ( *(_QWORD *)(v9 + v34) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v10 + 8) != *(_QWORD *)(a1 + 16) )
      {
        goto LABEL_23;
      }
      v11 = *(_QWORD *)(v3 + 32);
      LODWORD(v29) = 0;
      LODWORD(v26) = 0;
      LODWORD(v23) = 32;
      LODWORD(v19) = 32;
      v36[0] = si128;
      v36[1] = si128;
      if ( (int)NsiGetAllParameters(0LL, v11, 11LL, v10, v19, (__int64)v36, v23, 0LL, v26, 0LL, v29) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, (void *)(v9 + v34 + 16), v36, 2) >= 0 )
        {
          goto LABEL_23;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_23;
        }
        v13 = 20;
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_23;
        }
        v13 = 19;
      }
      WPP_SF_D_IPV6_(v12->Logger, v13, v9 + v34 + 16, *(_DWORD *)(v1 + 8), v9 + v34 + 16);
LABEL_23:
      if ( ++v7 >= v33 )
      {
        goto LABEL_5;
      }
    }
  }
LABEL_2:
  LOBYTE(v32) = 0;
  LODWORD(v29) = 0;
  LODWORD(v26) = 0;
  LODWORD(v23) = 0;
  LODWORD(v19) = 72;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              16LL,
              (__int64)&v35,
              v19,
              0LL,
              v23,
              0LL,
              v26,
              0LL,
              v29,
              (__int64)&v33,
              v32) >= 0 )
  {
    if ( !v33 )
    {
LABEL_7:
      NsiFreeTable(v35, 0LL, 0LL, 0LL);
      return 0LL;
    }
    v8 = 0;
    while ( 1 )
    {
      memset(v36, 0, 29);
      v14 = v35 + 72LL * v8;
      if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v14 + 48) != *(_QWORD *)(a1 + 16) )
      {
        goto LABEL_38;
      }
      v15 = *(_QWORD *)(v3 + 32);
      LODWORD(v30) = 0;
      LODWORD(v27) = 0;
      LODWORD(v24) = 32;
      LODWORD(v20) = 72;
      v36[0] = si128;
      v36[1] = si128;
      if ( (int)NsiGetAllParameters(0LL, v15, 16LL, v14, v20, (__int64)v36, v24, 0LL, v27, 0LL, v30) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (KSPIN_LOCK *)v1,
                    a1,
                    v35 + 4 + 72LL * v8,
                    *(_BYTE *)(v35 + 72LL * v8 + 20),
                    v35 + 22 + 72LL * v8,
                    *(_BYTE *)(v35 + 72LL * v8 + 38),
                    0,
                    (unsigned __int8 *)v36,
                    (char *)(v35 + 56 + 72LL * v8)) >= 0 )
        {
          goto LABEL_38;
        }
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_38;
        }
        v17 = 22;
      }
      else
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_38;
        }
        v17 = 21;
      }
      LODWORD(v21) = *(unsigned __int8 *)(v35 + 72LL * v8 + 20);
      WPP_SF_D_IPV6_D(
        v16->Logger,
        v17,
        *(unsigned __int8 *)(v35 + 72LL * v8 + 20),
        *(_DWORD *)(v1 + 8),
        v35 + 4 + 72LL * v8,
        v21);
LABEL_38:
      if ( ++v8 >= v33 )
      {
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
