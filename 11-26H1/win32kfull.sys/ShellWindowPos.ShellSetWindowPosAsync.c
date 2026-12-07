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
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  __int64 v18; // rax
  char v19; // r15
  char v20; // r12
  unsigned int v21; // ebx
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // eax
  int v27; // ecx
  int v28; // r8d
  struct tagRECT v29; // xmm0
  struct tagMONITOR *v30; // rax
  int v31; // ecx
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  __m256i v36; // [rsp+68h] [rbp-98h]
  int v37; // [rsp+90h] [rbp-70h] BYREF
  int v38; // [rsp+94h] [rbp-6Ch]
  __int64 v39; // [rsp+9Ch] [rbp-64h]
  int v40; // [rsp+A4h] [rbp-5Ch]
  int v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+B8h] [rbp-48h]
  struct tagRECT v44; // [rsp+BCh] [rbp-44h]
  __m256i v45; // [rsp+FCh] [rbp-4h]
  int v46; // [rsp+11Ch] [rbp+1Ch]
  __int64 v47; // [rsp+120h] [rbp+20h]
  _BYTE v48[40]; // [rsp+148h] [rbp+48h] BYREF

  v34 = *(_QWORD *)(a1 + 16);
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
    UserSessionState = W32GetUserSessionState(v15, v14, v16);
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
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v37, 0);
  if ( a2 )
  {
    if ( a5 == 1 && !a3 )
    {
      v18 = HMValidateHandleNoSecure(a2, a5);
      if ( v18 )
      {
        v34 = *(_QWORD *)(v18 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v19 = 0;
        }
        v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v21 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v18 + 16));
          v25 = W32GetUserSessionState(v23, v22, v24);
          LODWORD(v32) = v21;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            *(void **)(v25 + 70528),
            4u,
            4u,
            0xCu,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v32);
        }
      }
    }
  }
  v26 = v38 | 0x800;
  v47 = v34;
  v27 = v37;
  v38 |= 0x800u;
  if ( (a5 & 0x10) != 0 )
  {
    v27 = v37 | 0x10;
    v38 = v26 | 2;
  }
  else if ( (a5 & 1) != 0 )
  {
    if ( (a5 & 2) != 0 )
    {
      goto LABEL_26;
    }
    v27 = v37 | 8;
    v42 = a2;
  }
  else
  {
    v27 = v37 | 0x10;
  }
  v37 = v27;
LABEL_26:
  v28 = a4;
  switch ( a4 )
  {
    case 0:
      v27 |= 0x20u;
      v43 = 0;
      v37 = v27;
      if ( !a3 )
      {
        break;
      }
      goto LABEL_39;
    case 1:
      v27 |= 0x20u;
      v43 = 1;
      v37 = v27;
      if ( !a3 )
      {
        break;
      }
      if ( (a5 & 8) != 0 )
      {
        v29 = *a3;
        v27 |= 0x40u;
        v37 = v27;
        v44 = v29;
        break;
      }
      if ( (a5 & 4) != 0 )
      {
        v30 = (struct tagMONITOR *)MonitorFromRect((__int64)a3, 2u, 0x12u);
        AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)&v37, v30, 1, 0LL);
        v28 = a4;
LABEL_40:
        v27 = v37;
      }
      break;
    case 2:
      v27 |= 0x20u;
      v43 = 1;
      v37 = v27;
      break;
    default:
      if ( a4 == 3 && a3 )
      {
        v43 = 3;
        v37 = v27 | 0x20;
LABEL_39:
        AdvancedWindowPos::CWindowAction::SetFrameBounds((AdvancedWindowPos::CWindowAction *)&v37, a3);
        goto LABEL_40;
      }
      break;
  }
  if ( (a5 & 0x20) == 0 )
  {
    if ( v28 != 3 || a3 )
    {
      v31 = v27 | 0x400;
      v45.m256i_i32[0] |= 2u;
      *(__int64 *)((char *)v45.m256i_i64 + 4) = v39;
      v45.m256i_i32[3] = v40 + v39;
      v45.m256i_i32[4] = HIDWORD(v39) + v41;
      *(__int64 *)((char *)&v45.m256i_i64[2] + 4) = __PAIR64__(a6, v43);
    }
    else
    {
      v36.m256i_i64[3] = a6;
      v31 = v27 | 0x400;
      *(_OWORD *)((char *)v36.m256i_i64 + 4) = 0LL;
      v36.m256i_i32[0] = 2;
      v36.m256i_i32[5] = 3;
      v46 = 0;
      v45 = v36;
    }
    v37 = v31;
  }
  AdvancedWindowPos::xxxApplyWindowAction(a1, (__int64)&v37, 11);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v48);
}
