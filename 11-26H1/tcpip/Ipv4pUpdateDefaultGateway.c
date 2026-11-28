/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x140122494
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1401222F0 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x14018A8A0 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_D @ 0x1401A49CC (WPP_SF_D_IPV4_D.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2, int a3)
{
  KSPIN_LOCK v3; // rax
  _QWORD *v4; // rdi
  unsigned int v5; // r14d
  __int64 v8; // r13
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // r12
  unsigned int v12; // ebx
  __m128i v13; // xmm6
  __m128i si128; // xmm6
  __int64 v15; // r8
  __m128i *v16; // r14
  int AllParameters; // eax
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  PVOID v22; // rcx
  unsigned int v23; // ebx
  int v24; // r14d
  __int64 v25; // rdi
  __int64 v26; // rbx
  __int64 v27; // r9
  __int64 v28; // rdx
  PDEVICE_OBJECT v29; // rcx
  int v30; // edx
  __int64 v31; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-31h] BYREF
  PVOID P; // [rsp+88h] [rbp-29h] BYREF
  __int64 v34; // [rsp+90h] [rbp-21h]
  __m256i v35; // [rsp+98h] [rbp-19h] BYREF

  v3 = *(_QWORD *)a1;
  v4 = (_QWORD *)(a1 + 16);
  v5 = 0;
  v34 = a2;
  v32 = 0;
  v8 = *(_QWORD *)(v3 + 40);
  v31 = 0LL;
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v8 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v9 = -1073741823;
LABEL_7:
    if ( (byte_14023682E & 2) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v9, a2, a3, *(_DWORD *)(a1 + 8), (__int64)L"DefaultGateway", v9);
    goto LABEL_4;
  }
  v9 = NetioRegSyncInterface(*v4, &Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, &P);
  if ( v9 < 0 )
    goto LABEL_7;
  if ( !P )
  {
LABEL_4:
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v8 + 32), 16LL, &v31, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v32, 0) < 0 )
      return;
    if ( !v32 )
    {
LABEL_48:
      NsiFreeTable(v31, 0LL, 0LL, 0LL);
      return;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    while ( 1 )
    {
      memset(&v35, 0, 29);
      v26 = 48LL * v5;
      v27 = v26 + v31;
      if ( *(_BYTE *)(v26 + v31 + 8) || *(_QWORD *)(v27 + 24) != *v4 || *(_QWORD *)(v27 + 32) != *(_QWORD *)(a2 + 16) )
        goto LABEL_47;
      v28 = *(_QWORD *)(v8 + 32);
      *(__m128i *)v35.m256i_i8 = si128;
      *(__m128i *)&v35.m256i_u64[2] = si128;
      if ( (int)NsiGetAllParameters(0LL, v28, 16LL, v27, 48, &v35, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (KSPIN_LOCK *)a1,
                    a2,
                    (int)v26 + (int)v31 + 4,
                    *(_BYTE *)(v26 + v31 + 8),
                    v26 + v31 + 12,
                    *(_BYTE *)(v26 + v31 + 16),
                    0,
                    (__int64)&v35,
                    v26 + v31 + 40) >= 0 )
          goto LABEL_47;
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_47;
        }
        v30 = 14;
      }
      else
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_47;
        }
        v30 = 13;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v29 + 3),
        v30,
        *(unsigned __int8 *)(v26 + v31 + 8),
        *(_DWORD *)(a1 + 8),
        v26 + v31 + 4);
LABEL_47:
      if ( ++v5 >= v32 )
        goto LABEL_48;
    }
  }
  v10 = *(_QWORD *)P;
  v11 = *((_QWORD *)P + 2);
  v12 = 0;
  v31 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    v13 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    while ( 1 )
    {
      v15 = 48LL * v12;
      v16 = (__m128i *)(32LL * v12 + v11);
      *(_QWORD *)(v15 + v10 + 24) = *v4;
      *(_QWORD *)(v15 + v31 + 32) = *v4;
      AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v8 + 32), 16LL, v15 + v31, 48, v16, 32, 0LL, 0, 0LL, 0);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_c47043a8b2f7325d7a0d993708d01039_Traceguids,
            (unsigned int)AllParameters);
        }
        *v16 = v13;
        v16[1] = v13;
      }
      if ( ++v12 >= *((_DWORD *)P + 7) )
        break;
      v10 = v31;
    }
  }
  v18 = NetioRegSyncInterface(*v4, &Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, &P);
  if ( v18 < 0 && (byte_14023682E & 2) != 0 )
    McTemplateK0qzq_EtwWriteTransfer(v20, v19, v21, *(_DWORD *)(a1 + 8), (__int64)L"DefaultGatewayMetric", v18);
  v22 = P;
  v23 = 0;
  if ( *((_DWORD *)P + 7) )
  {
    v24 = v34;
    do
    {
      v25 = 48LL * v23;
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  (KSPIN_LOCK *)a1,
                  v24,
                  (int)v25 + (int)v31 + 4,
                  *(_BYTE *)(v25 + v31 + 8),
                  v25 + v31 + 12,
                  *(_BYTE *)(v25 + v31 + 16),
                  0,
                  v11 + 32LL * v23,
                  v25 + v31 + 40) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          *(unsigned __int8 *)(v25 + v31 + 8),
          *(_DWORD *)(a1 + 8),
          v25 + v31 + 4);
      }
      v22 = P;
      ++v23;
    }
    while ( v23 < *((_DWORD *)P + 7) );
  }
  ExFreePoolWithTag(v22, 0);
}
