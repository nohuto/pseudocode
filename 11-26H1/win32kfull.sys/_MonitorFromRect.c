/*
 * XREFs of _MonitorFromRect
 * Callers:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?AdjustFinalDragRectToKeepCaptionOnScreen@@YAXPEBUtagWND@@PEAUtagRECT@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?KeepCheckpointLeftRightAligned@@YA_NPEBUMOVESIZEDATA@@@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?ShellSetWindowPosAsync@ShellWindowPos@@YAXPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxInterceptApplyWindowPos@WindowActions@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@AdvancedWindowPos@@@Z
 *     ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _GetWindowPlacement
 *     CheckFullScreen
 *     CitGetWindowInfo
 *     GetNewMonitor
 *     xxxCreateWindowEx
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     GetMonitorRectForDpi
 */

__int64 __fastcall MonitorFromRect(__int64 a1, unsigned int a2, unsigned int CurrentThreadDpiAwarenessContext)
{
  int v3; // r15d
  __int64 v5; // r13
  unsigned int v6; // r14d
  __int64 DispInfo; // r12
  unsigned __int16 v10; // di
  __int64 *v11; // rsi
  __int64 v12; // rax
  __m128i v13; // xmm0
  __int64 i; // rsi
  __int32 v15; // r10d
  __int32 v16; // r9d
  __int32 v17; // eax
  unsigned __int64 v18; // rdx
  __int32 v19; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // ecx
  __int64 v23; // rsi
  __m128i v24; // xmm2
  int v25; // r14d
  int v26; // r15d
  __m128i *MonitorRectForDpi; // rax
  __int32 v28; // r9d
  int v29; // r8d
  __m128i v30; // xmm0
  __int64 v31; // rax
  unsigned __int64 v32; // xmm0_8
  unsigned int v33; // r14d
  __int64 v34; // rsi
  unsigned int v35; // r14d
  __int64 v36; // rax
  __int32 v37; // ecx
  unsigned int v38; // ecx
  __int32 v39; // r8d
  __int32 v40; // edx
  __int32 v41; // edx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  __int32 v44; // r8d
  __int32 v45; // edx
  __int64 v46; // rsi
  unsigned __int64 v47; // r14
  __int32 v48; // edx
  __int32 v49; // eax
  __int32 v50; // eax
  __int64 v51; // rdx
  __int32 v52; // eax
  __int32 v53; // ecx
  __int32 v54; // ecx
  __int32 v55; // ecx
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // rdx
  int v58; // [rsp+28h] [rbp-39h]
  __m128i v59; // [rsp+38h] [rbp-29h] BYREF
  __m128i v60; // [rsp+48h] [rbp-19h] BYREF
  int v61; // [rsp+58h] [rbp-9h]
  int v62; // [rsp+68h] [rbp+7h]
  unsigned int v63; // [rsp+70h] [rbp+Fh]
  __m128i v64; // [rsp+78h] [rbp+17h] BYREF

  v63 = a2;
  v3 = 0;
  v5 = 0LL;
  v6 = a2;
  v60 = 0LL;
  DispInfo = GetDispInfo();
  if ( **(_DWORD **)DispInfo == 1 && v6 )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  if ( *(_DWORD *)a1 >= *(_DWORD *)(a1 + 8) || *(_DWORD *)(a1 + 4) >= *(_DWORD *)(a1 + 12) )
  {
    return MonitorFromPoint(*(_QWORD *)a1, v6, CurrentThreadDpiAwarenessContext);
  }
  if ( !CurrentThreadDpiAwarenessContext )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2
      && (!*((_QWORD *)PtiCurrent() + 61)
       || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) == 0) )
    {
      CurrentThreadDpiAwarenessContext = 18;
    }
  }
  v10 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  v11 = (__int64 *)GetDispInfo();
  v12 = *v11;
  if ( v10 )
  {
    if ( *(_DWORD *)v12 != 1 )
    {
      v23 = v11[13];
      v24 = 0LL;
      v59 = 0LL;
      if ( v23 )
      {
        v61 = _mm_cvtsi128_si32((__m128i)0LL);
        v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
        v26 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
        v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
        do
        {
          v58 = v26;
          if ( (*(_DWORD *)(*(_QWORD *)(v23 + 40) + 24LL) & 1) != 0 )
          {
            MonitorRectForDpi = GetMonitorRectForDpi(&v64, v23, v10);
            v28 = v61;
            v29 = v62;
            v30 = *MonitorRectForDpi;
            v31 = MonitorRectForDpi->m128i_i64[0];
            v32 = _mm_srli_si128(v30, 8).m128i_u64[0];
            if ( v61 >= (int)v31 )
            {
              v28 = v31;
            }
            v26 = HIDWORD(v31);
            v61 = v28;
            if ( v58 < SHIDWORD(v31) )
            {
              v26 = v58;
            }
            v59.m128i_i32[0] = v28;
            if ( v62 <= (int)v32 )
            {
              v29 = v32;
            }
            *(__int64 *)((char *)v59.m128i_i64 + 4) = __PAIR64__(v29, v26);
            v62 = v29;
            if ( v25 <= SHIDWORD(v32) )
            {
              v25 = HIDWORD(v32);
              v59.m128i_i32[3] = HIDWORD(v32);
              v59.m128i_i32[1] = v26;
            }
            v24 = _mm_load_si128(&v59);
          }
          v23 = *(_QWORD *)(v23 + 56);
        }
        while ( v23 );
        v6 = v63;
        v3 = 0;
      }
      v59 = v24;
      goto LABEL_10;
    }
    v36 = GetDispInfo();
    v13 = *GetMonitorRectForDpi(&v59, *(_QWORD *)(v36 + 96), v10);
  }
  else
  {
    v13 = *(__m128i *)(v12 + 24);
  }
  v59 = v13;
LABEL_10:
  if ( *(_DWORD *)a1 <= v59.m128i_i32[0]
    && *(_DWORD *)(a1 + 4) <= v59.m128i_i32[1]
    && *(_DWORD *)(a1 + 8) >= v59.m128i_i32[2]
    && *(_DWORD *)(a1 + 12) >= v59.m128i_i32[3] )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  for ( i = *(_QWORD *)(DispInfo + 104); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(i + 40) + 24LL) & 1) != 0 )
    {
      GetMonitorRectForDpi(&v59, i, v10);
      v15 = v59.m128i_i32[0];
      v16 = v59.m128i_i32[2];
      if ( *(_DWORD *)a1 > v59.m128i_i32[0] )
      {
        v15 = *(_DWORD *)a1;
      }
      v17 = *(_DWORD *)(a1 + 8);
      v60.m128i_i32[0] = v15;
      if ( v17 < v59.m128i_i32[2] )
      {
        v16 = v17;
      }
      v60.m128i_i32[2] = v16;
      if ( v15 >= v16 )
      {
        goto LABEL_24;
      }
      v18 = HIDWORD(v59.m128i_i64[0]);
      if ( *(_DWORD *)(a1 + 4) > v59.m128i_i32[1] )
      {
        LODWORD(v18) = *(_DWORD *)(a1 + 4);
      }
      v19 = *(_DWORD *)(a1 + 12);
      v20 = HIDWORD(v59.m128i_i64[1]);
      v60.m128i_i32[1] = v18;
      if ( v19 < v59.m128i_i32[3] )
      {
        LODWORD(v20) = v19;
      }
      v60.m128i_i32[3] = v20;
      if ( (int)v18 < (int)v20 )
      {
        v21 = v60.m128i_i64[0] - *(_QWORD *)a1;
        if ( v60.m128i_i64[0] == *(_QWORD *)a1 )
        {
          v21 = v60.m128i_i64[1] - *(_QWORD *)(a1 + 8);
        }
        if ( !v21 )
        {
          return i;
        }
        v22 = (v16 - v15) * (v20 - v18);
        if ( v22 > v3 )
        {
          v3 = v22;
          v5 = i;
        }
      }
      else
      {
LABEL_24:
        v60 = 0LL;
      }
    }
  }
  if ( v3 > 0 )
  {
    return v5;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v33 = v6 - 1;
  if ( !v33 )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  if ( v33 == 1 )
  {
    if ( (unsigned int)(*(_DWORD *)a1 + 0x8000) <= 0xFFFF
      && (unsigned int)(*(_DWORD *)(a1 + 4) + 0x8000) <= 0xFFFF
      && (unsigned int)(*(_DWORD *)(a1 + 8) + 0x8000) <= 0xFFFF
      && (unsigned int)(*(_DWORD *)(a1 + 12) + 0x8000) <= 0xFFFF )
    {
      v34 = *(_QWORD *)(DispInfo + 104);
      v35 = -1;
      while ( 1 )
      {
        if ( !v34 )
        {
          return v5;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v34 + 40) + 24LL) & 1) != 0 )
        {
          break;
        }
LABEL_78:
        v34 = *(_QWORD *)(v34 + 56);
      }
      GetMonitorRectForDpi(&v60, v34, v10);
      v44 = *(_DWORD *)(a1 + 8);
      if ( v44 <= v60.m128i_i32[0] )
      {
        v37 = v60.m128i_i32[0] - v44;
      }
      else
      {
        if ( *(_DWORD *)a1 < v60.m128i_i32[2] )
        {
          v38 = 0;
LABEL_70:
          if ( v38 >= v35 )
          {
            goto LABEL_78;
          }
          v39 = *(_DWORD *)(a1 + 12);
          if ( v39 > v60.m128i_i32[1] )
          {
            v45 = *(_DWORD *)(a1 + 4);
            if ( v45 < v60.m128i_i32[3] )
            {
              v41 = 0;
              goto LABEL_74;
            }
            v40 = v45 - v60.m128i_i32[3];
          }
          else
          {
            v40 = v60.m128i_i32[1] - v39;
          }
          v41 = v40 + 1;
LABEL_74:
          v42 = v38 * v38;
          if ( v42 < v35 && v42 + v41 < v35 )
          {
            v43 = v41 * v41 + v42;
            if ( v43 < v35 )
            {
              v35 = v43;
              v5 = v34;
            }
          }
          goto LABEL_78;
        }
        v37 = *(_DWORD *)a1 - v60.m128i_i32[2];
      }
      v38 = v37 + 1;
      goto LABEL_70;
    }
    v46 = *(_QWORD *)(DispInfo + 104);
    v47 = -1LL;
    while ( 1 )
    {
      if ( !v46 )
      {
        return v5;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v46 + 40) + 24LL) & 1) != 0 )
      {
        break;
      }
LABEL_104:
      v46 = *(_QWORD *)(v46 + 56);
    }
    GetMonitorRectForDpi(&v60, v46, v10);
    v48 = *(_DWORD *)(a1 + 8);
    if ( v48 <= v60.m128i_i32[0] )
    {
      v49 = v60.m128i_i32[0] - v48;
    }
    else
    {
      if ( *(_DWORD *)a1 < v60.m128i_i32[2] )
      {
        v50 = 0;
LABEL_95:
        v51 = v50;
        if ( v50 >= v47 )
        {
          goto LABEL_104;
        }
        v52 = *(_DWORD *)(a1 + 12);
        if ( v52 <= v60.m128i_i32[1] )
        {
          v54 = v60.m128i_i32[1] - v52;
        }
        else
        {
          v53 = *(_DWORD *)(a1 + 4);
          if ( v53 < v60.m128i_i32[3] )
          {
            v55 = 0;
            goto LABEL_100;
          }
          v54 = v53 - v60.m128i_i32[3];
        }
        v55 = v54 + 1;
LABEL_100:
        v56 = v51 * v51;
        if ( v56 < v47 && v55 + v56 < v47 )
        {
          v57 = v55 * (__int64)v55 + v56;
          if ( v57 < v47 )
          {
            v47 = v57;
            v5 = v46;
          }
        }
        goto LABEL_104;
      }
      v49 = *(_DWORD *)a1 - v60.m128i_i32[2];
    }
    v50 = v49 + 1;
    goto LABEL_95;
  }
  return 0LL;
}
