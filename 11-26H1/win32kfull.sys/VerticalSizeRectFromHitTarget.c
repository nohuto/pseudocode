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
  unsigned int CurrentThreadDpiAwarenessContext; // r13d
  char v11; // si
  char v12; // bl
  __int64 UserSessionState; // rax
  LONG v14; // r12d
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct tagRECT *v22; // rax
  LONG top; // ebx
  __int64 v24; // rax
  unsigned __int32 v25; // edx
  __int32 v26; // edi
  __int64 v27; // rcx
  __int32 v28; // r9d
  __int32 v29; // eax
  char v30; // si
  char v31; // bl
  __int64 v32; // rax
  LONG v33; // r12d
  __int64 v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct tagRECT *v40; // rax
  LONG bottom; // ebx
  __int64 v42; // rax
  unsigned __int32 v43; // edx
  __int32 v44; // edi
  __int64 v45; // rcx
  __int32 v46; // ebx
  __int32 v47; // eax
  __int32 v48; // eax
  _QWORD v50[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v51; // [rsp+50h] [rbp-30h]
  struct tagRECT v52; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v53; // [rsp+70h] [rbp-10h] BYREF
  __int64 v54; // [rsp+C0h] [rbp+40h] BYREF
  __int64 *v55; // [rsp+D8h] [rbp+58h] BYREF

  v54 = a1;
  v55 = &v54;
  v50[0] = 0LL;
  v7 = 0;
  lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v55, &v52, a2);
  v51 = (__m128i)v52;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v8);
  if ( a3 )
  {
    if ( a3 != 3 )
    {
      return v7;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0x13u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v14 = a5;
    v15 = *(_QWORD *)(v54 + 240);
    while ( 1 )
    {
      v52 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v55, &v53, v15);
      if ( IsDockTargetActive(v54, 0LL) && v52.left <= v14 && v14 < v52.right )
      {
        break;
      }
      v18 = *(_QWORD *)(v15 + 96);
      v20 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 58104) + 144LL;
      if ( v18 == v20 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 58104) + 144LL);
      }
      v15 = v18 - 96;
      if ( v15 == *(_QWORD *)(v54 + 240) )
      {
        return v7;
      }
    }
    v21 = v54;
    v7 = 1;
    v50[0] = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v15 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      top = v52.top;
      v51.m128i_i32[1] = v52.top;
    }
    else
    {
      v50[0] = a2;
      v22 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v55, &v53, a2);
      v21 = v54;
      v15 = a2;
      v51 = *(__m128i *)v22;
      top = _mm_cvtsi128_si32(_mm_srli_si128(v51, 4));
    }
    v24 = *(_QWORD *)(v21 + 16);
    v25 = *(_DWORD *)(v21 + 40);
    v26 = *(_DWORD *)(v21 + 48);
    v51.m128i_i32[0] = v25;
    v27 = *(_QWORD *)(v24 + 40);
    v51.m128i_i32[2] = v26;
    if ( (*(_DWORD *)(v27 + 288) & 0xF) != 2 && v15 != *(_QWORD *)(v21 + 216) )
    {
      v55 = (__int64 *)v25;
      LogicalToPhysicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, v21 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, (__int64)v50);
      v51.m128i_i32[0] = (__int16)v55;
      LODWORD(v55) = v26;
      LogicalToPhysicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, v54 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, (__int64)v50);
      v21 = v54;
      v51.m128i_i32[2] = (__int16)v55;
    }
    v28 = *(_DWORD *)(v21 + 108);
    if ( v51.m128i_i32[3] - top < v28 )
    {
      v51.m128i_i32[1] = v51.m128i_i32[3] - v28;
    }
    v29 = *(_DWORD *)(v21 + 116);
    if ( v51.m128i_i32[3] - top >= v29 )
    {
      v51.m128i_i32[1] = v51.m128i_i32[3] - v29;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v30 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v31 = 0;
    }
    if ( v30 || v31 )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 70528),
        5u,
        1u,
        0x12u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v33 = a5;
    v34 = *(_QWORD *)(v54 + 240);
    while ( 1 )
    {
      v52 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v55, &v53, v34);
      if ( IsDockTargetActive(v54, 3LL) && v52.left <= v33 && v33 < v52.right )
      {
        break;
      }
      v37 = *(_QWORD *)(v34 + 96);
      v39 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 58104) + 144LL;
      if ( v37 == v39 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v39, v38) + 58104) + 144LL);
      }
      v34 = v37 - 96;
      if ( v34 == *(_QWORD *)(v54 + 240) )
      {
        return v7;
      }
    }
    v21 = v54;
    v7 = 1;
    v50[0] = v34;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v34 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      bottom = v52.bottom;
      v51.m128i_i32[3] = v52.bottom;
    }
    else
    {
      v50[0] = a2;
      v40 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 *)&v55, &v53, a2);
      v21 = v54;
      v34 = a2;
      v51 = *(__m128i *)v40;
      bottom = _mm_cvtsi128_si32(_mm_srli_si128(v51, 12));
    }
    v42 = *(_QWORD *)(v21 + 16);
    v43 = *(_DWORD *)(v21 + 40);
    v44 = *(_DWORD *)(v21 + 48);
    v51.m128i_i32[0] = v43;
    v45 = *(_QWORD *)(v42 + 40);
    v51.m128i_i32[2] = v44;
    if ( (*(_DWORD *)(v45 + 288) & 0xF) != 2 && v34 != *(_QWORD *)(v21 + 216) )
    {
      v55 = (__int64 *)v43;
      LogicalToPhysicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, v21 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, (__int64)v50);
      v51.m128i_i32[0] = (__int16)v55;
      LODWORD(v55) = v44;
      LogicalToPhysicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, v54 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v55, (__int64)&v55, CurrentThreadDpiAwarenessContext, (__int64)v50);
      v21 = v54;
      v51.m128i_i32[2] = (__int16)v55;
    }
    v46 = bottom - v51.m128i_i32[1];
    v47 = *(_DWORD *)(v21 + 108);
    if ( v46 < v47 )
    {
      v51.m128i_i32[3] = v51.m128i_i32[1] + v47;
    }
    v48 = *(_DWORD *)(v21 + 116);
    if ( v46 >= v48 )
    {
      v51.m128i_i32[3] = v51.m128i_i32[1] + v48;
    }
  }
  if ( (*(_DWORD *)(v21 + 200) & 0x80000) != 0 )
  {
    *(__m128i *)(v21 + 72) = v51;
  }
  else
  {
    *(__m128i *)(v21 + 40) = v51;
  }
  return v7;
}
