/*
 * XREFs of Ipv4pInitializeSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSetAllNeighborParametersHelper
 *     IppUpdateUnicastRoute
 *     Ipv4pUpdateDefaultGateway
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  __int64 v3; // r15
  int Table; // eax
  __m128i si128; // xmm6
  __int64 v6; // r8
  unsigned int i; // ebx
  unsigned int j; // ebx
  _QWORD *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-69h]
  __int64 v16; // [rsp+28h] [rbp-69h]
  __int64 v17; // [rsp+28h] [rbp-69h]
  __int64 v18; // [rsp+38h] [rbp-59h]
  __int64 v19; // [rsp+38h] [rbp-59h]
  __int64 v20; // [rsp+38h] [rbp-59h]
  __int64 v21; // [rsp+48h] [rbp-49h]
  __int64 v22; // [rsp+48h] [rbp-49h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  __int64 v24; // [rsp+58h] [rbp-39h]
  __int64 v25; // [rsp+58h] [rbp-39h]
  __int64 v26; // [rsp+58h] [rbp-39h]
  __int64 v27; // [rsp+68h] [rbp-29h]
  __int64 v28; // [rsp+68h] [rbp-29h]
  unsigned int v29; // [rsp+78h] [rbp-19h] BYREF
  __int64 v30; // [rsp+80h] [rbp-11h] BYREF
  __int64 v31; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v32[2]; // [rsp+90h] [rbp-1h] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 8);
  LOBYTE(v27) = 0;
  v29 = 0;
  v3 = *(_QWORD *)(*v1 + 40);
  LODWORD(v24) = 0;
  LODWORD(v21) = 0;
  LODWORD(v18) = 0;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v15) = 24;
  Table = NsiAllocateAndGetTable(
            0LL,
            *(_QWORD *)(v3 + 32),
            11LL,
            (__int64)&v30,
            v15,
            0LL,
            v18,
            0LL,
            v21,
            0LL,
            v24,
            (__int64)&v29,
            v27);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table >= 0 )
  {
    if ( v29 )
    {
      for ( i = 0; i < v29; ++i )
      {
        memset(v32, 0, sizeof(v32));
        v10 = (_QWORD *)(v30 + 24LL * i);
        if ( *v10 == v1[2] && v10[1] == *(_QWORD *)(a1 + 16) )
        {
          v11 = *(_QWORD *)(v3 + 32);
          LODWORD(v25) = 0;
          LODWORD(v22) = 0;
          LODWORD(v19) = 32;
          LODWORD(v16) = 24;
          v32[0] = si128;
          v32[1] = si128;
          if ( (int)NsiGetAllParameters(0LL, v11, 11LL, (__int64)v10, v16, (__int64)v32, v19, 0LL, v22, 0LL, v25) >= 0 )
          {
            IppSetAllNeighborParametersHelper(a1, (void *)(v30 + 16 + 24LL * i), v32, 2);
          }
        }
      }
    }
    NsiFreeTable(v30, 0LL, 0LL, 0LL);
  }
  LOBYTE(v28) = 0;
  LODWORD(v25) = 0;
  LODWORD(v22) = 0;
  LODWORD(v19) = 0;
  LODWORD(v16) = 48;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              16LL,
              (__int64)&v31,
              v16,
              0LL,
              v19,
              0LL,
              v22,
              0LL,
              v25,
              (__int64)&v29,
              v28) >= 0 )
  {
    memset(v32, 0, 29);
    if ( v29 )
    {
      for ( j = 0; j < v29; ++j )
      {
        v12 = 48LL * j;
        v13 = v12 + v31;
        if ( *(_BYTE *)(v12 + v31 + 8) )
        {
          if ( *(_QWORD *)(v13 + 24) == v1[2] && *(_QWORD *)(v13 + 32) == *(_QWORD *)(a1 + 16) )
          {
            v14 = *(_QWORD *)(v3 + 32);
            LODWORD(v26) = 0;
            LODWORD(v23) = 0;
            LODWORD(v20) = 32;
            LODWORD(v17) = 48;
            v32[0] = si128;
            v32[1] = si128;
            if ( (int)NsiGetAllParameters(0LL, v14, 16LL, v13, v17, (__int64)v32, v20, 0LL, v23, 0LL, v26) >= 0 )
            {
              IppUpdateUnicastRoute(
                2,
                v1,
                a1,
                v12 + v31 + 4,
                *(_BYTE *)(v12 + v31 + 8),
                v12 + v31 + 12,
                *(_BYTE *)(v12 + v31 + 16),
                0,
                (unsigned __int8 *)v32,
                (char *)(v12 + v31 + 40));
            }
          }
        }
      }
    }
    NsiFreeTable(v31, 0LL, 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway((__int64)v1, a1, v6);
  return 0LL;
}
