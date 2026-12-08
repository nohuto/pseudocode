/*
 * XREFs of ?ShellSetWindowPosAsync@ShellWindowPos@@YAXPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?SetFrameBounds@CWindowAction@AdvancedWindowPos@@QEAAXPEBUtagRECT@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall ShellWindowPos::ShellSetWindowPosAsync(
        __int64 a1,
        __int64 a2,
        const struct tagRECT *a3,
        int a4,
        int a5,
        unsigned int a6)
{
  char v9; // r15
  char v10; // r12
  unsigned int ThreadId; // eax
  __int64 v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rax
  char v18; // r15
  char v19; // r12
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  int v25; // ecx
  int v26; // r8d
  struct tagRECT v27; // xmm0
  struct tagMONITOR *v28; // rax
  int v29; // ecx
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __m256i v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+90h] [rbp-70h] BYREF
  int v36; // [rsp+94h] [rbp-6Ch]
  __int64 v37; // [rsp+9Ch] [rbp-64h]
  int v38; // [rsp+A4h] [rbp-5Ch]
  int v39; // [rsp+A8h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+B8h] [rbp-48h]
  struct tagRECT v42; // [rsp+BCh] [rbp-44h]
  __m256i v43; // [rsp+FCh] [rbp-4h]
  int v44; // [rsp+11Ch] [rbp+1Ch]
  __int64 v45; // [rsp+120h] [rbp+20h]
  _BYTE v46[40]; // [rsp+148h] [rbp+48h] BYREF

  v32 = *(_QWORD *)(a1 + 16);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
    v12 = *(_QWORD *)a1;
    v13 = ThreadId;
    UserSessionState = W32GetUserSessionState(v15, v14);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0xBu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v12,
      v13);
  }
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v35, 0);
  if ( a2 )
  {
    if ( a5 == 1 && !a3 )
    {
      v17 = HMValidateHandleNoSecure(a2, a5);
      if ( v17 )
      {
        v32 = *(_QWORD *)(v17 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v18 = 0;
        }
        v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v17 + 16));
          v23 = W32GetUserSessionState(v22, v21);
          LODWORD(v30) = v20;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v23 + 70528),
            4u,
            4u,
            0xCu,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v30);
        }
      }
    }
  }
  v24 = v36 | 0x800;
  v45 = v32;
  v25 = v35;
  v36 |= 0x800u;
  if ( (a5 & 0x10) != 0 )
  {
    v25 = v35 | 0x10;
    v36 = v24 | 2;
  }
  else if ( (a5 & 1) != 0 )
  {
    if ( (a5 & 2) != 0 )
    {
      goto LABEL_26;
    }
    v25 = v35 | 8;
    v40 = a2;
  }
  else
  {
    v25 = v35 | 0x10;
  }
  v35 = v25;
LABEL_26:
  v26 = a4;
  switch ( a4 )
  {
    case 0:
      v25 |= 0x20u;
      v41 = 0;
      v35 = v25;
      if ( !a3 )
      {
        break;
      }
      goto LABEL_39;
    case 1:
      v25 |= 0x20u;
      v41 = 1;
      v35 = v25;
      if ( !a3 )
      {
        break;
      }
      if ( (a5 & 8) != 0 )
      {
        v27 = *a3;
        v25 |= 0x40u;
        v35 = v25;
        v42 = v27;
        break;
      }
      if ( (a5 & 4) != 0 )
      {
        v28 = (struct tagMONITOR *)MonitorFromRect((__int64)a3, 2u, 0x12u);
        AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)&v35, v28, 1, 0LL);
        v26 = a4;
LABEL_40:
        v25 = v35;
      }
      break;
    case 2:
      v25 |= 0x20u;
      v41 = 1;
      v35 = v25;
      break;
    default:
      if ( a4 == 3 && a3 )
      {
        v41 = 3;
        v35 = v25 | 0x20;
LABEL_39:
        AdvancedWindowPos::CWindowAction::SetFrameBounds((AdvancedWindowPos::CWindowAction *)&v35, a3);
        goto LABEL_40;
      }
      break;
  }
  if ( (a5 & 0x20) == 0 )
  {
    if ( v26 != 3 || a3 )
    {
      v29 = v25 | 0x400;
      v43.m256i_i32[0] |= 2u;
      *(__int64 *)((char *)v43.m256i_i64 + 4) = v37;
      v43.m256i_i32[3] = v38 + v37;
      v43.m256i_i32[4] = HIDWORD(v37) + v39;
      *(__int64 *)((char *)&v43.m256i_i64[2] + 4) = __PAIR64__(a6, v41);
    }
    else
    {
      v34.m256i_i64[3] = a6;
      v29 = v25 | 0x400;
      *(_OWORD *)((char *)v34.m256i_i64 + 4) = 0LL;
      v34.m256i_i32[0] = 2;
      v34.m256i_i32[5] = 3;
      v44 = 0;
      v43 = v34;
    }
    v35 = v29;
  }
  AdvancedWindowPos::xxxApplyWindowAction(a1, (__int64)&v35, 11);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v46);
}
