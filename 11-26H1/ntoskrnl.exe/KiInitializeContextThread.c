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
  __int64 v20; // rdx
  __int64 v21; // r8
  _BYTE *v22; // rcx
  _QWORD *v23; // rbp
  __int64 v24; // rbx
  _QWORD *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r11
  __int64 v28; // rbp
  int v29; // r10d
  __m128 v30; // xmm1
  _OWORD *v31; // r15
  _QWORD *result; // rax
  _OWORD *v33; // [rsp+30h] [rbp-528h]
  _QWORD *v34; // [rsp+38h] [rbp-520h]
  _BYTE v35[48]; // [rsp+40h] [rbp-518h] BYREF
  int v36; // [rsp+70h] [rbp-4E8h]
  __int16 v37; // [rsp+78h] [rbp-4E0h]
  __int16 v38; // [rsp+82h] [rbp-4D6h]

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
    v11 = v35;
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
    v36 = v36 & 6 | 0x100001;
    v14 = (__int64)v8 - (KiFredEnabled != 0 ? 416LL : 400LL);
    v33 = (_OWORD *)v14;
    TrapFrameApxStateLength = KiGetTrapFrameApxStateLength();
    v37 = 51;
    v16 = v14 - TrapFrameApxStateLength;
    v34 = (_QWORD *)(v16 - 384);
    v38 = 43;
    memset_0((void *)(v16 - 320), 0, 0x140uLL);
    memset_0((void *)v14, 0, 0x190uLL);
    *(_BYTE *)(v14 + 43) = 1;
    KxContextToKframes(v14, v16 - 320, (__int64)v35, v36, 1);
    if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
    {
      if ( (*(_DWORD *)(v9 + 48) & 0x100040) == 0x100040
        && (v17 = *(int *)(v9 + 1248),
            ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(v9 + 1232), 0x13u, 0LL),
            v19 = *(_DWORD *)(v17 + v9 + 1232),
            v14 = (__int64)v33,
            (*(_QWORD *)&v19 & 0x80000LL) != 0)
        && ExtendedFeature )
      {
        *(v33 - 5) = *ExtendedFeature;
        *(v33 - 4) = ExtendedFeature[1];
        *(v33 - 3) = ExtendedFeature[2];
        *(v33 - 2) = ExtendedFeature[3];
        *(v33 - 1) = ExtendedFeature[4];
        *v33 = ExtendedFeature[5];
        v33[1] = ExtendedFeature[6];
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
    v22 = (_BYTE *)(v16 - 344);
    v23 = (_QWORD *)(v16 - 336);
  }
  else
  {
    v14 = 0LL;
    v34 = v8 - 14;
    *(v8 - 6) = *(_QWORD *)(a2 + 24);
    *(v8 - 5) = *(_QWORD *)(a2 + 16);
    *(v8 - 4) = *(_QWORD *)(a2 + 8);
    *(v8 - 7) = KxStartSystemThread;
    *(v8 - 1) = 0LL;
    KiSetSwitchingNpxState(a1, 1, v7);
    v22 = v8 - 9;
    v23 = v8 - 8;
    if ( (*(_DWORD *)(a2 + 60) & 0x10) == 0 )
    {
      *(_BYTE *)(a1 + 562) = 0;
      goto LABEL_18;
    }
  }
  *(_BYTE *)(a1 + 562) = 1;
LABEL_18:
  *v22 = 1;
  *v23 = v14 + 128;
  if ( SharedUserData.XState.EnabledFeatures && (SharedUserData.XState.ControlFlags & 2) != 0 )
  {
    v6[32].m128i_i64[1] = 0x8000000000000003uLL;
  }
  v24 = 0LL;
  if ( KeIsEnqueueStoreAndMovDir64BSupported(
         0xFFFFF780000003D8uLL,
         v20,
         v21,
         -(__int64)((*(_DWORD *)(a1 + 116) & 0x100000) != 0) & 0x800)
    && *v25
    && (v28 = 1024LL, (*(_DWORD *)(a1 + 592) & 0x400LL) != 0)
    && (v24 = ExBuildPasidMsrForThread(a1), (int)v24 < 0) )
  {
    v26 = (v27 & -(__int64)(v29 != 0)) + 1024;
  }
  else
  {
    v28 = 0LL;
  }
  v30 = (__m128)_mm_unpacklo_epi64((__m128i)(unsigned __int64)v26, (__m128i)(unsigned __int64)v26);
  if ( v26 )
  {
    v6[32] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v6 + 32), v30);
    if ( (v26 & v27) != 0 )
    {
      v31 = 0LL;
      if ( (*(_DWORD *)(v9 + 48) & 0x100040) == 0x100040 )
      {
        v31 = RtlLocateExtendedFeature((PCONTEXT_EX)(v9 + 1232), 0xBu, 0LL);
      }
      *(_OWORD *)RtlpLocateExtendedOrSupervisorFeature((__m128i *)v6[32].m128i_i64, 0xBu, 0LL) = *v31;
    }
  }
  if ( v28 )
  {
    *(_QWORD *)RtlpLocateExtendedOrSupervisorFeature((__m128i *)v6[32].m128i_i64, 0xAu, 0LL) = v24;
  }
  result = v34;
  *(_QWORD *)(a1 + 88) = v34;
  *(_QWORD *)(a1 + 40) = v8;
  *(_QWORD *)(a1 + 96) = v6;
  return result;
}
