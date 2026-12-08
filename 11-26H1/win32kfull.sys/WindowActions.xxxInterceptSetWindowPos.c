/*
 * XREFs of ?xxxInterceptSetWindowPos@WindowActions@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_2162362681__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptSetWindowPos(WindowActions *this, struct tagSMWP *a2)
{
  char v2; // si
  int v4; // r13d
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rdx
  struct tagWND *v8; // r12
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  char v18; // di
  char v19; // bl
  __int64 v20; // rax
  int v21; // eax
  char v22; // di
  char v23; // bl
  __int64 v24; // rax
  int v25; // eax
  char v26; // di
  char v27; // bl
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // di
  char v31; // bl
  __int64 v32; // rax
  char v33; // di
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // rax
  char v37; // di
  char v38; // bl
  __int64 v39; // rax
  char v40; // di
  int v41; // ebx
  __int64 v42; // rax
  int v43; // eax
  _QWORD *v44; // rbx
  int v45; // edi
  struct tagTHREADINFO *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // [rsp+48h] [rbp-69h]
  __int64 v49; // [rsp+50h] [rbp-61h]
  int v50; // [rsp+58h] [rbp-59h]
  int v51; // [rsp+5Ch] [rbp-55h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+60h] [rbp-51h] BYREF
  int v53; // [rsp+78h] [rbp-39h] BYREF
  int v54; // [rsp+7Ch] [rbp-35h]
  int v55; // [rsp+80h] [rbp-31h]
  int v56; // [rsp+84h] [rbp-2Dh]
  int v57; // [rsp+88h] [rbp-29h]
  int v58; // [rsp+8Ch] [rbp-25h]
  int v59; // [rsp+90h] [rbp-21h]
  __int64 v60; // [rsp+98h] [rbp-19h]
  int v61; // [rsp+C8h] [rbp+17h]
  int v62; // [rsp+CCh] [rbp+1Bh]

  v2 = 0;
  v50 = 0;
  v4 = 0;
  if ( (unsigned int)Feature_2162362681__private_IsEnabledDeviceUsageNoInline() )
  {
    v51 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = v51 | 4;
  }
  else
  {
    LOBYTE(v51) = 0;
  }
  v5 = *((_QWORD *)this + 5);
  if ( *((int *)this + 7) > 0 )
  {
    do
    {
      v6 = HMValidateHandleNoSecure(*(_QWORD *)v5, 1);
      v8 = (struct tagWND *)v6;
      if ( v6 && (*(_DWORD *)(v5 + 32) & 0x1000000) == 0 && (*(_DWORD *)(v6 + 384) & 0x10) != 0 )
      {
        ++v4;
        *(_QWORD *)v5 = 0LL;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v2 = 1;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v9 = 0;
        }
        if ( v2 || v9 )
        {
          v10 = *(_QWORD *)v6;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v2,
            v9,
            *(void **)(UserSessionState + 70528),
            5u,
            4u,
            0x24u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v10);
        }
        memset_0(&v53, 0, 0x60uLL);
        if ( (*(_DWORD *)(v5 + 32) & 0x10) != 0 )
        {
          v2 = 0;
        }
        else
        {
          v53 = 16;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v2 = 0;
            v13 = 0;
          }
          else
          {
            v13 = 1;
            v2 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v14 = 0;
          }
          if ( v13 || v14 )
          {
            v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(v15 + 70528),
              5u,
              4u,
              0x25u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
        }
        v16 = *(_DWORD *)(v5 + 32);
        if ( (v16 & 4) == 0 )
        {
          v17 = *(_QWORD *)(v5 + 8);
          v53 |= 8u;
          v60 = v17;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v18 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v19 = 0;
          }
          if ( v18 || v19 )
          {
            v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v18,
              v19,
              *(void **)(v20 + 70528),
              5u,
              4u,
              0x26u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v60);
          }
          v16 = *(_DWORD *)(v5 + 32);
          if ( (v16 & 0x200) != 0 )
          {
            v54 |= 0x10u;
          }
        }
        if ( (v16 & 2) == 0 )
        {
          v21 = *(_DWORD *)(v5 + 16);
          v53 |= 2u;
          v56 = v21;
          v57 = *(_DWORD *)(v5 + 20);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v22 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v23 = 0;
          }
          if ( v22 || v23 )
          {
            v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
            LODWORD(v49) = v57;
            LODWORD(v48) = v56;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(v24 + 70528),
              5u,
              4u,
              0x27u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v48,
              v49);
          }
        }
        if ( (*(_DWORD *)(v5 + 32) & 1) == 0 )
        {
          v25 = *(_DWORD *)(v5 + 24);
          v53 |= 4u;
          v58 = v25;
          v59 = *(_DWORD *)(v5 + 28);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v26 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v27 = 0;
          }
          if ( v26 || v27 )
          {
            v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
            LODWORD(v49) = v59;
            LODWORD(v48) = v58;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(v28 + 70528),
              5u,
              4u,
              0x28u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v48,
              v49);
          }
        }
        v29 = *(unsigned int *)(v5 + 32);
        if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 0x10) != 0 )
        {
          if ( (v29 & 0x80u) != 0LL )
          {
            v53 |= 1u;
            v55 = 0;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v33 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v34 = 0;
            }
            if ( v33 || v34 )
            {
              v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v33,
                v34,
                *(void **)(v35 + 70528),
                5u,
                4u,
                0x2Au,
                (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
            }
          }
        }
        else if ( (v29 & 0x40) != 0 )
        {
          v53 |= 1u;
          v55 = 1;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              *(void **)(v32 + 70528),
              5u,
              4u,
              0x29u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
        }
        if ( (*(_DWORD *)(v5 + 156) & 0x200) != 0 )
        {
          v36 = ValidateHmonitor(*(_QWORD *)(v5 + 128));
          v54 |= 0x400u;
          v29 = *(unsigned int *)(*(_QWORD *)(v36 + 40) + 44LL);
          v61 = *(_DWORD *)(*(_QWORD *)(v36 + 40) + 44LL);
          v62 = *(_DWORD *)(*(_QWORD *)(v36 + 40) + 48LL);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v37 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v38 = 0;
          }
          if ( v37 || v38 )
          {
            v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
            LODWORD(v49) = v62;
            LODWORD(v48) = v61;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              *(void **)(v39 + 70528),
              5u,
              4u,
              0x2Bu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v48,
              v49);
          }
        }
        if ( v53 )
        {
          v46 = PtiCurrent();
          Win32HM_LockIntoThread<0>((__int64)v46, (__int64)v8, BugCheckParameter3);
          xxxSendTransformableMessageTimeout(v8, 0x346u, 0, 0, 0LL, 1, 1);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v47);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v2 = 1;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v40 = 0;
          }
          if ( v2 || v40 )
          {
            v41 = *(_DWORD *)(v5 + 32);
            v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
            LODWORD(v48) = v41;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v2,
              v40,
              *(void **)(v42 + 70528),
              5u,
              4u,
              0x2Cu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v48);
          }
          v2 = 0;
        }
      }
      v43 = *((_DWORD *)this + 7);
      v5 += 168LL;
      ++v50;
    }
    while ( v50 < v43 );
    if ( v4 > 0 && v4 < v43 )
    {
      v44 = (_QWORD *)*((_QWORD *)this + 5);
      v45 = 0;
      if ( v43 > 0 )
      {
        do
        {
          if ( *v44 && !HMValidateHandleNoSecure(*v44, 1) )
          {
            *v44 = 0LL;
          }
          v44 += 21;
          ++v45;
        }
        while ( v45 < *((_DWORD *)this + 7) );
      }
    }
  }
  if ( (unsigned int)Feature_2162362681__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)this + 6) ^= ((unsigned __int8)v51 ^ (unsigned __int8)*((_DWORD *)this + 6)) & 4;
  }
}
