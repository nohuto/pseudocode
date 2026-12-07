/*
 * XREFs of ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CoalesceInput@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?CollectMousePacketPerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePacketPerf@@@Z
 *     ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@@Z
 *     ?ContainsMotionData@MouseInputDataEx@CMouseProcessor@@QEBA_NXZ
 *     ?ConvertExplicitCoordinatesToAbsolute@MouseInputDataEx@CMouseProcessor@@QEAAXXZ
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBAKXZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 *     ?ShouldCoalesceMouseInputData@CMouseProcessor@@AEBA_NPEBVMouseInputDataEx@1@PEBU_MOUSE_INPUT_DATA@@PEBUMouseInputProcessingState@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     EvaluateMouseEventForCompositionFrameRateBoost
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::ProcessMouseInputData(
        CMouseProcessor *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct MouseInputProcessingState *a3,
        struct _MousePacketPerf *a4,
        const struct _MOUSE_INPUT_DATA *a5,
        const struct tagUIPI_INFO_INT *a6)
{
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __m128i *UnionRegion; // rax
  __int64 v16; // rcx
  __m128i v17; // xmm6
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 UserSessionState; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // edi
  __int64 v35; // r8
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 PublicExtraInfo; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  CMouseProcessor *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r8
  __int64 v62; // r9
  _OWORD v63[46]; // [rsp+30h] [rbp-318h] BYREF
  __int64 v64; // [rsp+358h] [rbp+10h] BYREF
  void **v65; // [rsp+368h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v65, "ProcessMouseInputData", 0LL);
  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  *(LARGE_INTEGER *)a4 = KeQueryPerformanceCounter(0LL);
  v10 = (*((_BYTE *)a2 + 2) & 0x50) == 0;
  v64 = *(_QWORD *)((char *)this + 4188);
  if ( v10 )
  {
    LOBYTE(v11) = CMouseProcessor::MouseInputDataEx::ContainsMotionData(a2);
    EvaluateMouseEventForCompositionFrameRateBoost(v11, *((unsigned __int16 *)a2 + 2), v12);
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
  {
    CMouseProcessor::QueueMouseEvent(this, a2, a3, (const struct _SUBPIXELS *)&v64, a6, 0LL);
    goto LABEL_14;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 4) )
  {
    *(_QWORD *)a3 = *(_QWORD *)((char *)a2 + 12);
    v64 = 0LL;
    UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v63, v13, v14);
    v16 = UnionRegion->m128i_u32[2];
    v17 = *UnionRegion;
    LOWORD(v16) = v16 - _mm_cvtsi128_si32(*UnionRegion) - 1;
    v18 = *(unsigned __int16 *)a3 | ((unsigned __int16)v16 << 16);
    UserSessionState = W32GetUserSessionState(v16, v19, v20);
    v25 = 3LL * *(unsigned int *)(W32GetUserSessionState(v23, v22, v24) + 15732);
    v26 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v17, 12));
    *(_DWORD *)(UserSessionState + 8 * v25 + 15736) = v18;
    LOWORD(v26) = v26 - _mm_cvtsi128_si32(_mm_srli_si128(v17, 4)) - 1;
    v27 = *((unsigned __int16 *)a3 + 2) | ((unsigned __int16)v26 << 16);
    v29 = W32GetUserSessionState(v26, v25, v28);
    v33 = *(unsigned int *)(W32GetUserSessionState(v31, v30, v32) + 15732);
    *(_DWORD *)(v29 + 24 * v33 + 15740) = v27;
    v34 = *((_DWORD *)a2 + 12);
    v36 = W32GetUserSessionState(v33, 3 * v33, v35);
    *(_DWORD *)(v36 + 24 * (*(unsigned int *)(W32GetUserSessionState(v38, v37, v39) + 15732) + 656LL)) = v34;
    PublicExtraInfo = (unsigned int)CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    v44 = W32GetUserSessionState(v42, v41, v43);
    v48 = *(unsigned int *)(W32GetUserSessionState(v46, v45, v47) + 15732);
    *(_QWORD *)(v44 + 24 * v48 + 15752) = PublicExtraInfo;
    LODWORD(v44) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v48, 3 * v48, v49) + 15732) + 1) & 0x3F;
    *(_DWORD *)(W32GetUserSessionState(v51, v50, v52) + 15732) = v44;
    CMouseProcessor::MouseInputDataEx::ConvertExplicitCoordinatesToAbsolute(a2);
  }
  else
  {
    CMouseProcessor::GetMouseCoord(this, a2, (struct tagPOINT *)a3, (struct _SUBPIXELS *)&v64);
  }
  if ( !CMouseProcessor::ShouldCoalesceMouseInputData(v53, a2, a5, a3) )
  {
    CMouseProcessor::CommitMousePosAndMoveCursor(this, a2, a3, a4);
    CMouseProcessor::QueueMouseEvent(this, a2, a3, (const struct _SUBPIXELS *)&v64, a6, (const struct tagPOINT *)a3);
    *(_QWORD *)a3 = *(_QWORD *)(W32GetUserSessionState(v59, v58, v60) + 20352);
LABEL_14:
    *((LARGE_INTEGER *)a4 + 1) = KeQueryPerformanceCounter(0LL);
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 520);
    MousePerfSummary::CollectMousePacketPerfTelemetry((LARGE_INTEGER *)this + 442, a4, v61, v62);
    W32ReleasePushLockExclusiveEx((CMouseProcessor *)((char *)this + 4160));
    goto LABEL_15;
  }
  InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v54, v55, v56);
  if ( (*((_BYTE *)a2 + 2) & 1) == 0 )
  {
    if ( *((_WORD *)a2 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3057);
    }
    *((_DWORD *)a3 + 2) += *((_DWORD *)a2 + 3);
    *((_DWORD *)a3 + 3) += *((_DWORD *)a2 + 4);
  }
LABEL_15:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v65, v57);
}
