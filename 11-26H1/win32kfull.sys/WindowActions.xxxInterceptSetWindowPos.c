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
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagWND *v10; // r12
  char v11; // di
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // di
  char v18; // bl
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  char v22; // di
  char v23; // bl
  __int64 v24; // rax
  int v25; // eax
  char v26; // di
  char v27; // bl
  __int64 v28; // rax
  int v29; // eax
  char v30; // di
  char v31; // bl
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // di
  char v35; // bl
  __int64 v36; // rax
  char v37; // di
  char v38; // bl
  __int64 v39; // rax
  __int64 v40; // rax
  char v41; // di
  char v42; // bl
  __int64 v43; // rax
  char v44; // di
  int v45; // ebx
  __int64 v46; // rax
  int v47; // eax
  _QWORD *v48; // rbx
  int v49; // edi
  struct tagTHREADINFO *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // [rsp+48h] [rbp-69h]
  __int64 v53; // [rsp+50h] [rbp-61h]
  int v54; // [rsp+58h] [rbp-59h]
  int v55; // [rsp+5Ch] [rbp-55h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+60h] [rbp-51h] BYREF
  int v57; // [rsp+78h] [rbp-39h] BYREF
  int v58; // [rsp+7Ch] [rbp-35h]
  int v59; // [rsp+80h] [rbp-31h]
  int v60; // [rsp+84h] [rbp-2Dh]
  int v61; // [rsp+88h] [rbp-29h]
  int v62; // [rsp+8Ch] [rbp-25h]
  int v63; // [rsp+90h] [rbp-21h]
  __int64 v64; // [rsp+98h] [rbp-19h]
  int v65; // [rsp+C8h] [rbp+17h]
  int v66; // [rsp+CCh] [rbp+1Bh]

  v2 = 0;
  v54 = 0;
  v4 = 0;
  if ( (unsigned int)Feature_2162362681__private_IsEnabledDeviceUsageNoInline() )
  {
    v55 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = v55 | 4;
  }
  else
  {
    LOBYTE(v55) = 0;
  }
  v5 = *((_QWORD *)this + 5);
  if ( *((int *)this + 7) > 0 )
  {
    do
    {
      v6 = HMValidateHandleNoSecure(*(_QWORD *)v5, 1);
      v10 = (struct tagWND *)v6;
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
          || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v11 = 0;
        }
        if ( v2 || v11 )
        {
          v12 = *(_QWORD *)v6;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v2,
            v11,
            *(void **)(UserSessionState + 70528),
            5u,
            4u,
            0x24u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v12);
        }
        memset_0(&v57, 0, 0x60uLL);
        if ( (*(_DWORD *)(v5 + 32) & 0x10) != 0 )
        {
          v2 = 0;
        }
        else
        {
          v57 = 16;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v2 = 0;
            v17 = 0;
          }
          else
          {
            v17 = 1;
            v2 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v18 = 0;
          }
          if ( v17 || v18 )
          {
            v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              v18,
              *(void **)(v19 + 70528),
              5u,
              4u,
              0x25u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
        }
        v20 = *(_DWORD *)(v5 + 32);
        if ( (v20 & 4) == 0 )
        {
          v21 = *(_QWORD *)(v5 + 8);
          v57 |= 8u;
          v64 = v21;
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
            v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(v24 + 70528),
              5u,
              4u,
              0x26u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v64);
          }
          v20 = *(_DWORD *)(v5 + 32);
          if ( (v20 & 0x200) != 0 )
          {
            v58 |= 0x10u;
          }
        }
        if ( (v20 & 2) == 0 )
        {
          v25 = *(_DWORD *)(v5 + 16);
          v57 |= 2u;
          v60 = v25;
          v61 = *(_DWORD *)(v5 + 20);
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
            v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
            LODWORD(v53) = v61;
            LODWORD(v52) = v60;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(v28 + 70528),
              5u,
              4u,
              0x27u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v52,
              v53);
          }
        }
        if ( (*(_DWORD *)(v5 + 32) & 1) == 0 )
        {
          v29 = *(_DWORD *)(v5 + 24);
          v57 |= 4u;
          v62 = v29;
          v63 = *(_DWORD *)(v5 + 28);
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
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
            LODWORD(v53) = v63;
            LODWORD(v52) = v62;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              *(void **)(v32 + 70528),
              5u,
              4u,
              0x28u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v52,
              v53);
          }
        }
        v33 = *(unsigned int *)(v5 + 32);
        if ( (*(_BYTE *)(*((_QWORD *)v10 + 5) + 31LL) & 0x10) != 0 )
        {
          if ( (v33 & 0x80u) != 0LL )
          {
            v57 |= 1u;
            v59 = 0;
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
              v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v15, v16);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v37,
                v38,
                *(void **)(v39 + 70528),
                5u,
                4u,
                0x2Au,
                (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
            }
          }
        }
        else if ( (v33 & 0x40) != 0 )
        {
          v57 |= 1u;
          v59 = 1;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v34 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v35 = 0;
          }
          if ( v34 || v35 )
          {
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v15, v16);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 70528),
              5u,
              4u,
              0x29u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
        }
        if ( (*(_DWORD *)(v5 + 156) & 0x200) != 0 )
        {
          v40 = ValidateHmonitor(*(_QWORD *)(v5 + 128));
          v58 |= 0x400u;
          v33 = *(unsigned int *)(*(_QWORD *)(v40 + 40) + 44LL);
          v65 = *(_DWORD *)(*(_QWORD *)(v40 + 40) + 44LL);
          v66 = *(_DWORD *)(*(_QWORD *)(v40 + 40) + 48LL);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v41 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v42 = 0;
          }
          if ( v41 || v42 )
          {
            v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v15, v16);
            LODWORD(v53) = v66;
            LODWORD(v52) = v65;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v41,
              v42,
              *(void **)(v43 + 70528),
              5u,
              4u,
              0x2Bu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v52,
              v53);
          }
        }
        if ( v57 )
        {
          v50 = PtiCurrent();
          Win32HM_LockIntoThread<0>((__int64)v50, (__int64)v10, BugCheckParameter3);
          xxxSendTransformableMessageTimeout(v10, 0x346u, 0, 0, 0LL, 1, 1);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v51);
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
            || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v44 = 0;
          }
          if ( v2 || v44 )
          {
            v45 = *(_DWORD *)(v5 + 32);
            v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v15, v16);
            LODWORD(v52) = v45;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v2,
              v44,
              *(void **)(v46 + 70528),
              5u,
              4u,
              0x2Cu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v52);
          }
          v2 = 0;
        }
      }
      v47 = *((_DWORD *)this + 7);
      v5 += 168LL;
      ++v54;
    }
    while ( v54 < v47 );
    if ( v4 > 0 && v4 < v47 )
    {
      v48 = (_QWORD *)*((_QWORD *)this + 5);
      v49 = 0;
      if ( v47 > 0 )
      {
        do
        {
          if ( *v48 && !HMValidateHandleNoSecure(*v48, 1) )
          {
            *v48 = 0LL;
          }
          v48 += 21;
          ++v49;
        }
        while ( v49 < *((_DWORD *)this + 7) );
      }
    }
  }
  if ( (unsigned int)Feature_2162362681__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)this + 6) ^= ((unsigned __int8)v55 ^ (unsigned __int8)*((_DWORD *)this + 6)) & 4;
  }
}
