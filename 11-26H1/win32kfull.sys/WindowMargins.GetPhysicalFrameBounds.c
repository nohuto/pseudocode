/*
 * XREFs of ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEAUtagWND@@@Z
 * Callers:
 *     NtUserGetWindowCompositionAttribute
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetWindowDpiLastNotify
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagRECT *__fastcall WindowMargins::GetPhysicalFrameBounds(
        WindowMargins *this,
        struct tagRECT *__return_ptr retstr,
        struct tagWND *a3)
{
  char v5; // si
  char v6; // bp
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // r12
  char v14; // bp
  struct WindowMargins::CWindowMarginProp *v15; // rax
  int v16; // edx
  __int64 v17; // r8
  char v18; // di
  char v19; // bl
  __int16 v20; // r12
  __int16 v21; // r13
  __int16 v22; // bp
  int v23; // ecx
  char v24; // bp
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // ecx
  INT ScaledLogPixels; // ebx
  INT v30; // edi
  int v31; // ecx
  char v32; // di
  char v33; // bl
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 UserSessionState; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // [rsp+40h] [rbp-68h]
  __int64 v42; // [rsp+48h] [rbp-60h]
  __int64 v43; // [rsp+50h] [rbp-58h]
  __int64 v44; // [rsp+58h] [rbp-50h]
  __int64 v45; // [rsp+60h] [rbp-48h]
  __int64 v46; // [rsp+68h] [rbp-40h]
  __int16 v47; // [rsp+B0h] [rbp+8h]
  __int64 v48; // [rsp+B8h] [rbp+10h]
  __int64 v49; // [rsp+C0h] [rbp+18h] BYREF

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v36 = *(_QWORD *)&retstr->left;
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)retstr, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      0x15u,
      0x1Fu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v36);
  }
  *(_OWORD *)this = *(_OWORD *)(*(_QWORD *)&retstr[2].right + 88LL);
  v8 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)&retstr[2].right + 256LL));
  v9 = *(_QWORD *)&retstr[2].right;
  v49 = v8;
  LogicalToPhysicalDPIRect((__int64)this, (__int64)this, *(unsigned int *)(v9 + 288), (__int64)&v49);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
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
    v38 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v10, v11);
    LODWORD(v41) = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v38 + 70528),
      5u,
      0x15u,
      0x20u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v41,
      *((_DWORD *)this + 1),
      *((_DWORD *)this + 2),
      *((_DWORD *)this + 3),
      *(_DWORD *)this - *((_DWORD *)this + 2),
      *((_DWORD *)this + 3) - *((_DWORD *)this + 1));
  }
  v15 = WindowMargins::CWindowMarginProp::GetOrCreate((struct tagWND *)retstr, v10, v11, v12);
  if ( v15 )
  {
    v48 = *(_QWORD *)((char *)v15 + 44);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v19 = 0;
    }
    v20 = WORD2(*(_QWORD *)((char *)v15 + 44));
    v21 = WORD1(*(_QWORD *)((char *)v15 + 44));
    v22 = *(_QWORD *)((char *)v15 + 44);
    v47 = HIWORD(*(_QWORD *)((char *)v15 + 44));
    if ( v18 || v19 )
    {
      v39 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
      LODWORD(v44) = SHIWORD(v48);
      LODWORD(v43) = SWORD1(v48);
      LODWORD(v42) = SWORD2(v48);
      LODWORD(v41) = (__int16)v48;
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v39 + 70528),
        5u,
        0x15u,
        0x21u,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v41,
        v42,
        v43,
        v44);
    }
    if ( (*(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL) & 0xF) != 2 )
    {
      if ( PtiCurrent()
        && *((_QWORD *)PtiCurrent() + 61)
        && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
        && (v26 = *(_QWORD *)&retstr[2].right, (*(_DWORD *)(v26 + 288) & 0x4000000F) == 0x40000000) )
      {
        ScaledLogPixels = (unsigned __int16)GreGetScaledLogPixels(*(unsigned __int16 *)(v26 + 284));
      }
      else
      {
        v27 = *(_QWORD *)&retstr[2].right;
        v28 = *(_DWORD *)(v27 + 288) & 0xF;
        if ( v28 == 3 )
        {
          ScaledLogPixels = (*(_DWORD *)(v27 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v27 + 232) & 0x400) != 0 )
        {
          ScaledLogPixels = GetWindowDpiLastNotify((__int64)retstr);
        }
        else if ( !v28
               && (v35 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v35 + 8) + 64LL) & 1) != 0 )
        {
          ScaledLogPixels = 96;
        }
        else
        {
          ScaledLogPixels = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 456LL) + 272LL);
        }
      }
      v30 = *(unsigned __int16 *)(*(_QWORD *)(v49 + 40) + 60LL);
      if ( v30 != ScaledLogPixels )
      {
        v22 = EngMulDiv((__int16)v48, v30, ScaledLogPixels);
        v20 = EngMulDiv(SWORD2(v48), v30, ScaledLogPixels);
        v21 = EngMulDiv(SWORD1(v48), v30, ScaledLogPixels);
        v47 = EngMulDiv(SHIWORD(v48), v30, ScaledLogPixels);
        v16 = (int)WPP_GLOBAL_Control;
        v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v33 = 0;
        }
        if ( v32 || v33 )
        {
          v34 = W32GetUserSessionState(v31, (_DWORD)WPP_GLOBAL_Control, v17);
          LODWORD(v44) = v47;
          LODWORD(v43) = v21;
          LODWORD(v42) = v20;
          LODWORD(v41) = v22;
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v32,
            v33,
            *(void **)(v34 + 70528),
            5u,
            0x15u,
            0x22u,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v41,
            v42,
            v43,
            v44);
        }
      }
    }
    v23 = *((_DWORD *)this + 2);
    *(_DWORD *)this += v22;
    *((_DWORD *)this + 1) += v20;
    *((_DWORD *)this + 3) -= v47;
    *((_DWORD *)this + 2) = v23 - v21;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v24 || v5 )
  {
    v40 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
    LODWORD(v46) = *((_DWORD *)this + 3) - *((_DWORD *)this + 1);
    LODWORD(v45) = *(_DWORD *)this - *((_DWORD *)this + 2);
    LODWORD(v44) = *((_DWORD *)this + 3);
    LODWORD(v43) = *((_DWORD *)this + 2);
    LODWORD(v42) = *((_DWORD *)this + 1);
    LODWORD(v41) = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v24,
      v5,
      *(void **)(v40 + 70528),
      5u,
      0x15u,
      0x23u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46);
  }
  return (struct tagRECT *)this;
}
