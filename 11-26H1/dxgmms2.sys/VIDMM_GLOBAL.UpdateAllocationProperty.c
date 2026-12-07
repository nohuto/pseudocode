/*
 * XREFs of ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 * Callers:
 *     VidMmUpdateAllocationProperty
 * Callees:
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?VidMmConvertSegmentPreferences@@YAXPEBVVIDMM_GLOBAL@@U_D3DDDI_SEGMENTPREFERENCE@@PEAUVIDMM_SEGMENT_PREFERENCES@@@Z
 *     ?VidMmGetMostPreferredSegment@@YAPEAUVIDMM_SEGMENT_BASE@@PEAUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@PEA_N2@Z
 *     ?VidMmVerifyBudgetGroups@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IPEBUVIDMM_SEGMENT_BASE@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VidMmVerifyPreferredSegmentIsSubset@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@I@Z
 *     ?VidMmVerifySupportedSegmentSetAndAdjustFlags@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K2_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::UpdateAllocationProperty(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        __int64 ***a3,
        __m128i *a4,
        unsigned __int64 *a5)
{
  __m128i v8; // xmm0
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 *v11; // r12
  __int64 v12; // rax
  __int64 v13; // r10
  const struct VIDMM_PHYSICAL_ADAPTER *v14; // r15
  unsigned int v15; // esi
  unsigned __int64 v16; // rbx
  __int64 v17; // r10
  unsigned int v18; // r14d
  unsigned int v19; // edi
  __int64 v20; // rcx
  __int64 v21; // r8
  const wchar_t *v22; // r9
  unsigned __int64 v24; // r9
  struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  const struct VIDMM_SEGMENT_BASE *MostPreferredSegment; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned __int64 *v37; // [rsp+20h] [rbp-91h]
  bool v38; // [rsp+28h] [rbp-89h]
  unsigned __int64 v39; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v40[20]; // [rsp+60h] [rbp-51h] BYREF
  int v43; // [rsp+120h] [rbp+6Fh] BYREF
  int v44; // [rsp+128h] [rbp+77h] BYREF

  memset(v40, 0, 0x58uLL);
  v8 = *a4;
  v9 = (*((_DWORD *)a3 + 8) >> 2) & 0x3F;
  v10 = HIDWORD(a4->m128i_i64[0]);
  v11 = **a3;
  v12 = *((_QWORD *)this + 5041);
  LODWORD(v40[0]) = 214;
  v40[2] = a3;
  v13 = *v11;
  v14 = *(const struct VIDMM_PHYSICAL_ADAPTER **)(v12 + 8 * v9);
  *(__m128i *)((char *)&v40[4] + 4) = v8;
  v39 = 0LL;
  v15 = *(_DWORD *)(v13 + 40);
  v16 = *(_QWORD *)(v13 + 48);
  VidMmConvertSegmentPreferences(this, (struct _D3DDDI_SEGMENTPREFERENCE)v10, (struct VIDMM_SEGMENT_PREFERENCES *)&v39);
  v18 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12));
  v44 = (v18 >> 1) & 1;
  if ( v44 )
  {
    v19 = HIDWORD(v40[4]);
    if ( !HIDWORD(v40[4]) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v22 = L"SupportedSegmentSet may not be empty, returning 0x%I64x";
      WdLogGlobalForLineNumber = 6380;
LABEL_4:
      DxgkLogInternalTriageEvent(v20, 0x40000LL, v21, (__int64)v22, -1073741811LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    if ( (HIDWORD(v40[4]) & *((_DWORD *)v14 + 20)) == 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v22 = L"Specified supported segment set may only contain driver segments, returning 0x%I64x";
      WdLogGlobalForLineNumber = 6392;
      goto LABEL_4;
    }
    if ( ((_DWORD)a3[2][9] & 0x200000) == 0 && (*((_DWORD *)a3 + 7) & 8) != 0 && (~v15 & HIDWORD(v40[4])) != 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v22 = L"Specified supported segment set may not add segments to shareable alloc, returning 0x%I64x";
      WdLogGlobalForLineNumber = 6405;
      goto LABEL_4;
    }
    v24 = *(_QWORD *)(v17 + 16);
    v25 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *)v11[49];
    v38 = *((_BYTE *)v11 + 27) & 1;
    v37 = *(unsigned __int64 **)(v17 + 24);
    v43 = 0;
    if ( !VidMmVerifySupportedSegmentSetAndAdjustFlags(
            v14,
            HIDWORD(v40[4]),
            v25,
            v24,
            (unsigned __int64)v37,
            v38,
            (struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *)&v43) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6414;
      DxgkLogInternalTriageEvent(
        v26,
        0x40000LL,
        v27,
        (__int64)L"VidMmVerifySupportedSegmentSetAndAdjustFlags failed.\n",
        6414LL,
        0LL,
        0LL,
        0LL);
      return -1073741811LL;
    }
    BYTE4(v40[6]) = v43 & 1;
    BYTE5(v40[6]) = (v43 & 2) != 0;
    if ( v19 == v15 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 6423;
    }
    v15 = v19;
  }
  if ( ((v18 >> 2) & 1) != 0 )
  {
    if ( v39 == v16 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 6434;
    }
    v16 = v39;
  }
  if ( v44 || ((v18 >> 2) & 1) != 0 )
  {
    if ( !VidMmVerifyPreferredSegmentIsSubset((__int64)v14, v16, v15) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6446;
      DxgkLogInternalTriageEvent(
        v28,
        0x40000LL,
        v29,
        (__int64)L"Current preferred segment is invalid. It must be a subset of the supported segment set, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    LOBYTE(v43) = 0;
    LOBYTE(v44) = 0;
    MostPreferredSegment = (const struct VIDMM_SEGMENT_BASE *)VidMmGetMostPreferredSegment(
                                                                (__int64)v14,
                                                                v16,
                                                                &v44,
                                                                &v43);
    if ( !VidMmVerifyBudgetGroups(v14, v15, MostPreferredSegment, (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&v40[4]) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6457;
      DxgkLogInternalTriageEvent(
        v31,
        0x40000LL,
        v32,
        (__int64)L"Failed to VerifyBudgetGroups, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    LOBYTE(v18) = v40[6];
  }
  if ( (v18 & 1) != 0 && (*(_DWORD *)v11[49] & 0x8000) != 0 )
  {
    if ( (v40[5] & 0x100000000LL) == 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6469;
      DxgkLogInternalTriageEvent(
        v33,
        0x40000LL,
        v34,
        (__int64)L"May not remove AccessedPhysically on allocations that have AccessedPhysically enabled, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 6476;
  }
  if ( (v18 & 8) != 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 0x200) == 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6486;
      DxgkLogInternalTriageEvent(
        v35,
        0x40000LL,
        v36,
        (__int64)L"SetUnmoveable is not supported, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (*((_DWORD *)v11 + 7) & 0x2000) != 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 6493;
    }
  }
  return VIDMM_GLOBAL::QueueDeferredCommand(
           (struct VIDMM_WORKER_THREAD **)this,
           a2,
           (struct _VIDMM_DEFERRED_COMMAND *)v40,
           0,
           a5);
}
