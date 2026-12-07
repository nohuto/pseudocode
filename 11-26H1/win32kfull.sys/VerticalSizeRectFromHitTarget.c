/*
 * XREFs of ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 * Callers:
 *     ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     _lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall VerticalSizeRectFromHitTarget(__int64 a1, __int64 a2, int a3, __int64 a4, LONG a5)
{
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int CurrentThreadDpiAwarenessContext; // r13d
  char v13; // si
  char v14; // bl
  __int64 UserSessionState; // rax
  LONG v16; // r12d
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  struct tagRECT *v30; // rax
  LONG top; // ebx
  __int64 v32; // rax
  unsigned __int32 v33; // edx
  __int32 v34; // edi
  __int64 v35; // rcx
  __int32 v36; // r9d
  __int32 v37; // eax
  char v38; // si
  char v39; // bl
  __int64 v40; // rax
  LONG v41; // r12d
  __int64 v42; // rsi
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rsi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  struct tagRECT *v54; // rax
  LONG bottom; // ebx
  __int64 v56; // rax
  unsigned __int32 v57; // edx
  __int32 v58; // edi
  __int64 v59; // rcx
  __int32 v60; // ebx
  __int32 v61; // eax
  __int32 v62; // eax
  _QWORD v64[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v65; // [rsp+50h] [rbp-30h]
  struct tagRECT v66; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v67; // [rsp+70h] [rbp-10h] BYREF
  __int64 v68; // [rsp+C0h] [rbp+40h] BYREF
  __int64 *v69; // [rsp+D8h] [rbp+58h] BYREF

  v68 = a1;
  v69 = &v68;
  v64[0] = 0LL;
  v7 = 0;
  lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v69, &v66, a2);
  v65 = (__m128i)v66;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v8);
  if ( a3 )
  {
    if ( a3 != 3 )
    {
      return v7;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0x13u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v16 = a5;
    v17 = *(_QWORD *)(v68 + 240);
    while ( 1 )
    {
      v66 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v69, &v67, v17);
      if ( IsDockTargetActive(v68, 0LL, v18, v19) && v66.left <= v16 && v16 < v66.right )
      {
        break;
      }
      v24 = *(_QWORD *)(v17 + 96);
      v26 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 58104) + 144LL;
      if ( v24 == v26 )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 58104) + 144LL);
      }
      v17 = v24 - 96;
      if ( v17 == *(_QWORD *)(v68 + 240) )
      {
        return v7;
      }
    }
    v29 = v68;
    v7 = 1;
    v64[0] = v17;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v68 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v17 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      top = v66.top;
      v65.m128i_i32[1] = v66.top;
    }
    else
    {
      v64[0] = a2;
      v30 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v69, &v67, a2);
      v29 = v68;
      v17 = a2;
      v65 = *(__m128i *)v30;
      top = _mm_cvtsi128_si32(_mm_srli_si128(v65, 4));
    }
    v32 = *(_QWORD *)(v29 + 16);
    v33 = *(_DWORD *)(v29 + 40);
    v34 = *(_DWORD *)(v29 + 48);
    v65.m128i_i32[0] = v33;
    v35 = *(_QWORD *)(v32 + 40);
    v65.m128i_i32[2] = v34;
    if ( (*(_DWORD *)(v35 + 288) & 0xF) != 2 && v17 != *(_QWORD *)(v29 + 216) )
    {
      v69 = (__int64 *)v33;
      LogicalToPhysicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, v29 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, (__int64)v64);
      v65.m128i_i32[0] = (__int16)v69;
      LODWORD(v69) = v34;
      LogicalToPhysicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, v68 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, (__int64)v64);
      v29 = v68;
      v65.m128i_i32[2] = (__int16)v69;
    }
    v36 = *(_DWORD *)(v29 + 108);
    if ( v65.m128i_i32[3] - top < v36 )
    {
      v65.m128i_i32[1] = v65.m128i_i32[3] - v36;
    }
    v37 = *(_DWORD *)(v29 + 116);
    if ( v65.m128i_i32[3] - top >= v37 )
    {
      v65.m128i_i32[1] = v65.m128i_i32[3] - v37;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v38 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v39 = 0;
    }
    if ( v38 || v39 )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v38,
        v39,
        *(void **)(v40 + 70528),
        5u,
        1u,
        0x12u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v41 = a5;
    v42 = *(_QWORD *)(v68 + 240);
    while ( 1 )
    {
      v66 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v69, &v67, v42);
      if ( IsDockTargetActive(v68, 3LL, v43, v44) && v66.left <= v41 && v41 < v66.right )
      {
        break;
      }
      v49 = *(_QWORD *)(v42 + 96);
      v51 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47, v48) + 58104) + 144LL;
      if ( v49 == v51 )
      {
        v49 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v51, v50, v52, v53) + 58104) + 144LL);
      }
      v42 = v49 - 96;
      if ( v42 == *(_QWORD *)(v68 + 240) )
      {
        return v7;
      }
    }
    v29 = v68;
    v7 = 1;
    v64[0] = v42;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v68 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v42 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      bottom = v66.bottom;
      v65.m128i_i32[3] = v66.bottom;
    }
    else
    {
      v64[0] = a2;
      v54 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v69, &v67, a2);
      v29 = v68;
      v42 = a2;
      v65 = *(__m128i *)v54;
      bottom = _mm_cvtsi128_si32(_mm_srli_si128(v65, 12));
    }
    v56 = *(_QWORD *)(v29 + 16);
    v57 = *(_DWORD *)(v29 + 40);
    v58 = *(_DWORD *)(v29 + 48);
    v65.m128i_i32[0] = v57;
    v59 = *(_QWORD *)(v56 + 40);
    v65.m128i_i32[2] = v58;
    if ( (*(_DWORD *)(v59 + 288) & 0xF) != 2 && v42 != *(_QWORD *)(v29 + 216) )
    {
      v69 = (__int64 *)v57;
      LogicalToPhysicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, v29 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, (__int64)v64);
      v65.m128i_i32[0] = (__int16)v69;
      LODWORD(v69) = v58;
      LogicalToPhysicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, v68 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v69, (__int64)&v69, CurrentThreadDpiAwarenessContext, (__int64)v64);
      v29 = v68;
      v65.m128i_i32[2] = (__int16)v69;
    }
    v60 = bottom - v65.m128i_i32[1];
    v61 = *(_DWORD *)(v29 + 108);
    if ( v60 < v61 )
    {
      v65.m128i_i32[3] = v65.m128i_i32[1] + v61;
    }
    v62 = *(_DWORD *)(v29 + 116);
    if ( v60 >= v62 )
    {
      v65.m128i_i32[3] = v65.m128i_i32[1] + v62;
    }
  }
  if ( (*(_DWORD *)(v29 + 200) & 0x80000) != 0 )
  {
    *(__m128i *)(v29 + 72) = v65;
  }
  else
  {
    *(__m128i *)(v29 + 40) = v65;
  }
  return v7;
}
