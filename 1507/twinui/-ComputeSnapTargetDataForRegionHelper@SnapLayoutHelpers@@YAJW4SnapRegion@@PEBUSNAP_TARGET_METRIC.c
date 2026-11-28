/*
 * XREFs of ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1804A0EAC
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1804A0D80 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x18049B73C (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(int a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm10_4
  float v16; // xmm7_4
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm8_4
  float v20; // xmm9_4
  float v21; // xmm4_4
  float v22; // xmm0_4
  int v23; // r8d
  __m128i v24; // xmm8
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm0_4
  __int128 v28; // [rsp+28h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset((SnapLayoutHelpers::SNAP_TARGET_DATA *)a4);
  v8 = *a3;
  v28 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 88))(a3, &v28);
  v10 = 0;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x33A,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9);
    return v11;
  }
  v13 = (float)(int)v28;
  v14 = (float)SDWORD1(v28);
  v15 = (float)(int)v28;
  v16 = (float)SDWORD1(v28);
  v17 = (float)SDWORD2(v28);
  v18 = (float)SHIDWORD(v28);
  v19 = (float)SDWORD2(v28);
  v20 = (float)SHIDWORD(v28);
  switch ( a1 )
  {
    case 0:
      return (unsigned int)-2147467259;
    case 1:
      v23 = DWORD2(v28) - v28;
      v24 = _mm_cvtsi32_si128((int)v28 + *(_DWORD *)a2);
      v20 = (float)(DWORD1(v28) + *(_DWORD *)(a2 + 4));
      v18 = (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12)) + v14;
LABEL_21:
      LODWORD(v19) = _mm_cvtepi32_ps(v24).m128_u32[0];
      v17 = (float)((float)v23 * *(float *)(a2 + 8)) + v13;
      goto LABEL_22;
    case 2:
      v27 = (float)*(int *)(a2 + 32);
      v15 = v13 + v27;
      v19 = v17 - v27;
      v20 = (float)(DWORD1(v28) + *(_DWORD *)(a2 + 36));
      v18 = (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 44)) + v14;
      break;
    default:
      switch ( a1 )
      {
        case 3:
          v13 = v17 - (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 8));
          v15 = (float)(DWORD2(v28) - *(_DWORD *)a2);
          v18 = (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12)) + v14;
          v20 = (float)(DWORD1(v28) + *(_DWORD *)(a2 + 4));
          goto LABEL_22;
        case 4:
          v19 = v17 + 0.0;
          v16 = v14 + (float)*(int *)(a2 + 16);
          v20 = v18 - (float)*(int *)(a2 + 16);
          v17 = v17 + 0.0;
          v26 = (float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 24);
          v15 = (float)(DWORD2(v28) - *(_DWORD *)(a2 + 20)) + 0.0;
          v14 = v14 + v26;
          v18 = v18 - v26;
          v13 = (float)((float)SDWORD2(v28) - (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 28))) + 0.0;
          goto LABEL_22;
        case 5:
          v15 = (float)(DWORD2(v28) - *(_DWORD *)a2);
          v13 = v17 - (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 8));
          v16 = (float)(HIDWORD(v28) - *(_DWORD *)(a2 + 4));
          v14 = v18 - (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12));
          goto LABEL_22;
      }
      if ( a1 != 6 )
      {
        if ( a1 != 7 )
        {
          if ( a1 == 8 )
          {
            v15 = v13 + 0.0;
            v16 = v14 + (float)*(int *)(a2 + 16);
            v20 = v18 - (float)*(int *)(a2 + 16);
            v21 = (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 28)) + v13;
            v22 = (float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 24);
            v13 = v13 + 0.0;
            v17 = v21 + 0.0;
            v19 = (float)(v28 + *(_DWORD *)(a2 + 20)) + 0.0;
            v14 = v14 + v22;
            v18 = v18 - v22;
          }
          goto LABEL_22;
        }
        v23 = DWORD2(v28) - v28;
        v24 = _mm_cvtsi32_si128((int)v28 + *(_DWORD *)a2);
        v16 = (float)(HIDWORD(v28) - *(_DWORD *)(a2 + 4));
        v14 = v18 - (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12));
        goto LABEL_21;
      }
      v15 = v13 + (float)*(int *)(a2 + 32);
      v19 = v17 - (float)*(int *)(a2 + 32);
      v16 = (float)(HIDWORD(v28) - *(_DWORD *)(a2 + 36));
      v14 = v18 - (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 44));
      break;
  }
  v20 = v20 + 0.0;
  v16 = v16 + 0.0;
  v14 = v14 + 0.0;
  v18 = v18 + 0.0;
  v25 = (float)(DWORD2(v28) - v28) * *(float *)(a2 + 40);
  v13 = v13 + v25;
  v17 = v17 - v25;
LABEL_22:
  *(_DWORD *)a4 = a1;
  LODWORD(v28) = (int)v15;
  DWORD1(v28) = (int)v16;
  DWORD2(v28) = (int)v19;
  HIDWORD(v28) = (int)v20;
  *(_OWORD *)(a4 + 20) = v28;
  LODWORD(v28) = (int)v13;
  DWORD1(v28) = (int)v14;
  DWORD2(v28) = (int)v17;
  HIDWORD(v28) = (int)v18;
  *(_OWORD *)(a4 + 4) = v28;
  return v10;
}
