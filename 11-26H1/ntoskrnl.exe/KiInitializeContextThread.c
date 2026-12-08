/*
 * XREFs of KiInitializeContextThread
 * Callers:
 *     KeInitThread
 *     KiStartIdleThread
 * Callees:
 *     __security_check_cookie
 *     ExBuildPasidMsrForThread
 *     KeIsEnqueueStoreAndMovDir64BSupported
 *     KiGetTrapFrameApxStateLength
 *     KiSetSwitchingNpxState
 *     KxContextToKframes
 *     memset_0
 *     RtlGetEnabledExtendedFeatures
 *     RtlLocateExtendedFeature
 *     RtlpLocateExtendedOrSupervisorFeature
 */

_QWORD *__fastcall KiInitializeContextThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v5; // rsi
  __m128i *v6; // r14
  unsigned int v7; // r12d
  _QWORD *v8; // rsi
  __int64 v9; // r13
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int64 v14; // rbx
  unsigned int TrapFrameApxStateLength; // eax
  __int64 v16; // rbp
  __int64 v17; // rbx
  _OWORD *ExtendedFeature; // rax
  int v19; // ecx
  _BYTE *v20; // rcx
  _QWORD *v21; // rbp
  __int64 v22; // rbx
  _QWORD *v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r11
  __int64 v26; // rbp
  int v27; // r10d
  __m128 v28; // xmm1
  _OWORD *v29; // r15
  _QWORD *result; // rax
  _OWORD *v31; // [rsp+30h] [rbp-528h]
  _QWORD *v32; // [rsp+38h] [rbp-520h]
  _BYTE v33[48]; // [rsp+40h] [rbp-518h] BYREF
  int v34; // [rsp+70h] [rbp-4E8h]
  __int16 v35; // [rsp+78h] [rbp-4E0h]
  __int16 v36; // [rsp+82h] [rbp-4D6h]

  v2 = *(_QWORD *)(a1 + 40);
  v5 = (v2 - (unsigned int)KiXSaveAreaLength) & 0xFFFFFFFFFFFFFFC0uLL;
  v6 = (__m128i *)v5;
  if ( (_DWORD)KiIptSaveAreaLength )
  {
    *(_QWORD *)(a1 + 1112) = v5 + SharedUserData.XState.AllNonLargeFeatureSize;
  }
  v7 = SharedUserData.XState.EnabledFeatures & ~(unsigned int)*(_QWORD *)(a1 + 1064) & 0x40000;
  if ( v7 )
  {
    v6 = *(__m128i **)(a1 + 96);
  }
  v8 = (_QWORD *)((v5 - 80) & 0xFFFFFFFFFFFFFFC0uLL);
  memset_0(v8, 0, v2 - (_QWORD)v8);
  *v8 = v2;
  v8[1] = v2 - (unsigned int)KeKernelStackSize;
  v6[1].m128i_i32[2] = 8064;
  v9 = *(_QWORD *)(a2 + 32);
  if ( v9 )
  {
    v10 = 9LL;
    v11 = v33;
    v12 = *(_OWORD **)(a2 + 32);
    do
    {
      *v11 = *v12;
      v11[1] = v12[1];
      v11[2] = v12[2];
      v11[3] = v12[3];
      v11[4] = v12[4];
      v11[5] = v12[5];
      v11[6] = v12[6];
      v13 = v12[7];
      v12 += 8;
      v11[7] = v13;
      v11 += 8;
      --v10;
    }
    while ( v10 );
    *v11 = *v12;
    v11[1] = v12[1];
    v11[2] = v12[2];
    v11[3] = v12[3];
    v11[4] = v12[4];
    v34 = v34 & 6 | 0x100001;
    v14 = (__int64)v8 - (KiFredEnabled != 0 ? 416LL : 400LL);
    v31 = (_OWORD *)v14;
    TrapFrameApxStateLength = KiGetTrapFrameApxStateLength();
    v35 = 51;
    v16 = v14 - TrapFrameApxStateLength;
    v32 = (_QWORD *)(v16 - 384);
    v36 = 43;
    memset_0((void *)(v16 - 320), 0, 0x140uLL);
    memset_0((void *)v14, 0, 0x190uLL);
    *(_BYTE *)(v14 + 43) = 1;
    KxContextToKframes(v14, v16 - 320, (__int64)v33, v34, 1);
    if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
    {
      if ( (*(_DWORD *)(v9 + 48) & 0x100040) == 0x100040
        && (v17 = *(int *)(v9 + 1248),
            ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(v9 + 1232), 0x13u, 0LL),
            v19 = *(_DWORD *)(v17 + v9 + 1232),
            v14 = (__int64)v31,
            (*(_QWORD *)&v19 & 0x80000LL) != 0)
        && ExtendedFeature )
      {
        *(v31 - 5) = *ExtendedFeature;
        *(v31 - 4) = ExtendedFeature[1];
        *(v31 - 3) = ExtendedFeature[2];
        *(v31 - 2) = ExtendedFeature[3];
        *(v31 - 1) = ExtendedFeature[4];
        *v31 = ExtendedFeature[5];
        v31[1] = ExtendedFeature[6];
        *(_QWORD *)(v16 - 280) = *((_QWORD *)ExtendedFeature + 14);
        *(_QWORD *)(v16 - 88) = *((_QWORD *)ExtendedFeature + 15);
      }
      else
      {
        memset_0((void *)(v14 - 80), 0, 0x70uLL);
        *(_QWORD *)(v16 - 280) = 0LL;
        *(_QWORD *)(v16 - 88) = 0LL;
      }
    }
    *(_QWORD *)(v16 - 320) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v16 - 312) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(v16 - 304) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v16 - 8) = &KiStartUserThreadReturn;
    *(_QWORD *)(v16 - 328) = &KiStartUserThread;
    v6->m128i_i16[0] = 639;
    *(_DWORD *)(v14 + 44) = 8064;
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      v6[32].m128i_i64[0] = 1LL;
    }
    KiSetSwitchingNpxState(a1, 0, v7);
    v20 = (_BYTE *)(v16 - 344);
    v21 = (_QWORD *)(v16 - 336);
  }
  else
  {
    v14 = 0LL;
    v32 = v8 - 14;
    *(v8 - 6) = *(_QWORD *)(a2 + 24);
    *(v8 - 5) = *(_QWORD *)(a2 + 16);
    *(v8 - 4) = *(_QWORD *)(a2 + 8);
    *(v8 - 7) = KxStartSystemThread;
    *(v8 - 1) = 0LL;
    KiSetSwitchingNpxState(a1, 1, v7);
    v20 = v8 - 9;
    v21 = v8 - 8;
    if ( (*(_DWORD *)(a2 + 60) & 0x10) == 0 )
    {
      *(_BYTE *)(a1 + 562) = 0;
      goto LABEL_18;
    }
  }
  *(_BYTE *)(a1 + 562) = 1;
LABEL_18:
  *v20 = 1;
  *v21 = v14 + 128;
  if ( SharedUserData.XState.EnabledFeatures && (SharedUserData.XState.ControlFlags & 2) != 0 )
  {
    v6[32].m128i_i64[1] = 0x8000000000000003uLL;
  }
  v22 = 0LL;
  if ( KeIsEnqueueStoreAndMovDir64BSupported()
    && *v23
    && (v26 = 1024LL, (*(_DWORD *)(a1 + 592) & 0x400LL) != 0)
    && (v22 = ExBuildPasidMsrForThread(a1), (int)v22 < 0) )
  {
    v24 = (v25 & -(__int64)(v27 != 0)) + 1024;
  }
  else
  {
    v26 = 0LL;
  }
  v28 = (__m128)_mm_unpacklo_epi64((__m128i)(unsigned __int64)v24, (__m128i)(unsigned __int64)v24);
  if ( v24 )
  {
    v6[32] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v6 + 32), v28);
    if ( (v24 & v25) != 0 )
    {
      v29 = 0LL;
      if ( (*(_DWORD *)(v9 + 48) & 0x100040) == 0x100040 )
      {
        v29 = RtlLocateExtendedFeature((PCONTEXT_EX)(v9 + 1232), 0xBu, 0LL);
      }
      *(_OWORD *)RtlpLocateExtendedOrSupervisorFeature((PXSAVE_AREA_HEADER)&v6[32], 0xBu, 0LL) = *v29;
    }
  }
  if ( v26 )
  {
    *(_QWORD *)RtlpLocateExtendedOrSupervisorFeature((PXSAVE_AREA_HEADER)&v6[32], 0xAu, 0LL) = v22;
  }
  result = v32;
  *(_QWORD *)(a1 + 88) = v32;
  *(_QWORD *)(a1 + 40) = v8;
  *(_QWORD *)(a1 + 96) = v6;
  return result;
}
