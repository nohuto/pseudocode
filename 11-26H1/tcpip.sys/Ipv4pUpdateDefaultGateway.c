/*
 * XREFs of Ipv4pUpdateDefaultGateway
 * Callers:
 *     Ipv4pInitializeSubInterface
 * Callees:
 *     __security_check_cookie
 *     IppUpdateUnicastRoute
 *     McTemplateK0qzq_EtwWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_D_IPV4_D
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v3; // rax
  __int64 *v4; // rdi
  unsigned int v5; // r14d
  __int64 v8; // r13
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // ebx
  __m128i v14; // xmm6
  __m128i si128; // xmm6
  __int64 v16; // r8
  __m128i *v17; // r14
  int AllParameters; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  PVOID v23; // rcx
  unsigned int v24; // ebx
  __int64 v25; // r14
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // r9
  __int64 v29; // rdx
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  unsigned __int16 v31; // dx
  __int64 v32; // [rsp+28h] [rbp-89h]
  __int64 v33; // [rsp+28h] [rbp-89h]
  __int64 v34; // [rsp+30h] [rbp-81h]
  __int64 v35; // [rsp+30h] [rbp-81h]
  __int64 v36; // [rsp+38h] [rbp-79h]
  __int64 v37; // [rsp+38h] [rbp-79h]
  __int64 v38; // [rsp+48h] [rbp-69h]
  __int64 v39; // [rsp+48h] [rbp-69h]
  __int64 v40; // [rsp+58h] [rbp-59h]
  __int64 v41; // [rsp+58h] [rbp-59h]
  __int64 v42; // [rsp+68h] [rbp-49h]
  __int64 v43; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v44; // [rsp+80h] [rbp-31h] BYREF
  PVOID P; // [rsp+88h] [rbp-29h] BYREF
  __int64 v46; // [rsp+90h] [rbp-21h]
  __m256i v47; // [rsp+98h] [rbp-19h] BYREF

  v3 = *(_QWORD *)a1;
  v4 = (__int64 *)(a1 + 16);
  v5 = 0;
  v46 = a2;
  v44 = 0;
  v8 = *(_QWORD *)(v3 + 40);
  v43 = 0LL;
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v8 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v10 = 3221225473LL;
LABEL_7:
    if ( (unk_14023682E & 2) != 0 )
    {
      McTemplateK0qzq_EtwWriteTransfer(v10, a2, a3, *(_DWORD *)(a1 + 8), L"DefaultGateway", v10);
    }
    goto LABEL_4;
  }
  v9 = NetioRegSyncInterface(*v4, (__int64)&Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, (__int64)&P);
  v10 = (unsigned int)v9;
  if ( v9 < 0 )
  {
    goto LABEL_7;
  }
  if ( !P )
  {
LABEL_4:
    LOBYTE(v42) = 0;
    LODWORD(v40) = 0;
    LODWORD(v38) = 0;
    LODWORD(v36) = 0;
    LODWORD(v32) = 48;
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                *(_QWORD *)(v8 + 32),
                16LL,
                (__int64)&v43,
                v32,
                0LL,
                v36,
                0LL,
                v38,
                0LL,
                v40,
                (__int64)&v44,
                v42) < 0 )
    {
      return;
    }
    if ( !v44 )
    {
LABEL_48:
      NsiFreeTable(v43, 0LL, 0LL, 0LL);
      return;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    while ( 1 )
    {
      memset(&v47, 0, 29);
      v27 = 48LL * v5;
      v28 = v27 + v43;
      if ( *(_BYTE *)(v27 + v43 + 8) || *(_QWORD *)(v28 + 24) != *v4 || *(_QWORD *)(v28 + 32) != *(_QWORD *)(a2 + 16) )
      {
        goto LABEL_47;
      }
      v29 = *(_QWORD *)(v8 + 32);
      LODWORD(v41) = 0;
      LODWORD(v39) = 0;
      LODWORD(v37) = 32;
      LODWORD(v33) = 48;
      *(__m128i *)v47.m256i_i8 = si128;
      *(__m128i *)&v47.m256i_u64[2] = si128;
      if ( (int)NsiGetAllParameters(0LL, v29, 16LL, v28, v33, (__int64)&v47, v37, 0LL, v39, 0LL, v41) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (KSPIN_LOCK *)a1,
                    a2,
                    v27 + v43 + 4,
                    *(_BYTE *)(v27 + v43 + 8),
                    v27 + v43 + 12,
                    *(_BYTE *)(v27 + v43 + 16),
                    0,
                    (unsigned __int8 *)&v47,
                    (char *)(v27 + v43 + 40)) >= 0 )
        {
          goto LABEL_47;
        }
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_47;
        }
        v31 = 14;
      }
      else
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_47;
        }
        v31 = 13;
      }
      LODWORD(v35) = *(unsigned __int8 *)(v27 + v43 + 8);
      WPP_SF_D_IPV4_D(v30->Logger, v31, *(unsigned __int8 *)(v27 + v43 + 8), *(_DWORD *)(a1 + 8), v27 + v43 + 4, v35);
LABEL_47:
      if ( ++v5 >= v44 )
      {
        goto LABEL_48;
      }
    }
  }
  v11 = *(_QWORD *)P;
  v12 = *((_QWORD *)P + 2);
  v13 = 0;
  v43 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    v14 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    while ( 1 )
    {
      v16 = 48LL * v13;
      v17 = (__m128i *)(32LL * v13 + v12);
      *(_QWORD *)(v16 + v11 + 24) = *v4;
      *(_QWORD *)(v16 + v43 + 32) = *v4;
      LODWORD(v40) = 0;
      LODWORD(v38) = 0;
      LODWORD(v36) = 32;
      LODWORD(v32) = 48;
      AllParameters = NsiGetAllParameters(
                        0LL,
                        *(_QWORD *)(v8 + 32),
                        16LL,
                        v16 + v43,
                        v32,
                        (__int64)v17,
                        v36,
                        0LL,
                        v38,
                        0LL,
                        v40);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xBu,
            (__int64)&WPP_c47043a8b2f7325d7a0d993708d01039_Traceguids,
            AllParameters);
        }
        *v17 = v14;
        v17[1] = v14;
      }
      if ( ++v13 >= *((_DWORD *)P + 7) )
      {
        break;
      }
      v11 = v43;
    }
  }
  v19 = NetioRegSyncInterface(*v4, (__int64)&Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, (__int64)&P);
  if ( v19 < 0 && (unk_14023682E & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(v21, v20, v22, *(_DWORD *)(a1 + 8), L"DefaultGatewayMetric", v19);
  }
  v23 = P;
  v24 = 0;
  if ( *((_DWORD *)P + 7) )
  {
    v25 = v46;
    do
    {
      v26 = 48LL * v24;
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  (KSPIN_LOCK *)a1,
                  v25,
                  v26 + v43 + 4,
                  *(_BYTE *)(v26 + v43 + 8),
                  v26 + v43 + 12,
                  *(_BYTE *)(v26 + v43 + 16),
                  0,
                  (unsigned __int8 *)(v12 + 32LL * v24),
                  (char *)(v26 + v43 + 40)) < 0
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        LODWORD(v34) = *(unsigned __int8 *)(v26 + v43 + 8);
        WPP_SF_D_IPV4_D(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          *(unsigned __int8 *)(v26 + v43 + 8),
          *(_DWORD *)(a1 + 8),
          v26 + v43 + 4,
          v34);
      }
      v23 = P;
      ++v24;
    }
    while ( v24 < *((_DWORD *)P + 7) );
  }
  ExFreePoolWithTag(v23, 0);
}
