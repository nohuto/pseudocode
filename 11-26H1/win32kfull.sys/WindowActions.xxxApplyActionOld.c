/*
 * XREFs of ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     NtUserApplyWindowAction
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??0Win32RawThreadLock@CMonitorTopology@@QEAA@PEAV1@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?BeginApplyWindowActionOld@DesktopRecalc@@YA_NPEAUtagWND@@I@Z
 *     ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 *     ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?PostWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 *     ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxEndApplyWindowActionOld@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall WindowActions::xxxApplyActionOld(
        WindowActions *this,
        struct tagWND *a2,
        int *a3,
        struct _WINDOW_ACTION *a4)
{
  char v5; // di
  unsigned int v7; // r14d
  char v8; // r13
  char v9; // al
  unsigned int *v10; // rcx
  int v11; // ebx
  int v12; // edi
  __int64 v13; // rsi
  __int64 UserSessionState; // rax
  int *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // edx
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int16 v25; // ax
  int v26; // esi
  unsigned int v27; // edi
  __int64 v28; // r8
  __int64 v29; // r9
  struct CInterceptWindowProp *v30; // rax
  int v31; // edx
  __int128 *v32; // rcx
  char v33; // di
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  struct CMonitorTopology *v39; // r8
  __int64 v40; // r9
  char v41; // [rsp+60h] [rbp-A0h]
  char v42; // [rsp+61h] [rbp-9Fh]
  char v43; // [rsp+62h] [rbp-9Eh]
  struct CMonitorTopology *v44; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v45[24]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v46[40]; // [rsp+88h] [rbp-78h] BYREF
  int v47; // [rsp+B0h] [rbp-50h] BYREF
  int v48; // [rsp+B4h] [rbp-4Ch]
  __int128 v49; // [rsp+FCh] [rbp-4h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  _BYTE v51[60]; // [rsp+11Ch] [rbp+1Ch] BYREF
  int *v52; // [rsp+158h] [rbp+58h]

  v43 = (char)a2;
  v5 = (char)a2;
  v7 = 0;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  v41 = v9;
  v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = a3[1];
    v12 = *a3;
    v13 = *(_QWORD *)this;
    LOBYTE(v10) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    UserSessionState = W32GetUserSessionState((_DWORD)v10, (_DWORD)a2, a3);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v41,
      v42,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x81u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v13,
      v12,
      v11);
    v5 = v43;
  }
  v44 = 0LL;
  LOBYTE(a2) = v5;
  if ( GetActionTopology((const struct _WINDOW_ACTION *)a3, a2, this, &v44) )
  {
    v16 = (int *)v44;
    CMonitorTopology::Win32RawThreadLock::Win32RawThreadLock((CMonitorTopology::Win32RawThreadLock *)v45, v44);
    if ( !v5 || xxxResolveArrangePosition(this, (const struct CMonitorTopology *)v16, (struct _WINDOW_ACTION *)a3, v17) )
    {
      v19 = *a3;
      v20 = a3[1] & 0xE0;
      if ( (*a3 & 0x20) != 0 )
      {
        if ( !v20 && !a3[10] && ((v19 & 6) == 6 || (v19 & 0x40) != 0) )
        {
          a3[1] |= 0x20u;
        }
      }
      else if ( v20 )
      {
        *a3 = v19 | 0x20;
        a3[10] = 2;
      }
      memset_0(&v47, 0, 0xB8uLL);
      if ( !Validateaction((const struct _WINDOW_ACTION *)a3, (struct AdvancedWindowPos::WindowAction *)&v47, v21, v22) )
      {
        v7 = 87;
LABEL_56:
        PopAndFreeW32ThreadLock((__int64)v45, v18);
        return v7;
      }
      if ( v5 )
      {
        v25 = v47;
        v48 |= 0x2000u;
        v26 = v47 & 0x200;
        if ( (v47 & 0x200) != 0 )
        {
          if ( v16 )
          {
            v27 = v16[3];
          }
          else
          {
            v27 = 0;
            CInterceptWindowProp::ClearPendingDisplayChangeInfo(this, v18, v23, v24);
          }
          if ( !DesktopRecalc::BeginApplyWindowActionOld(this, (struct tagWND *)v27, v23, v24) )
          {
LABEL_48:
            v7 = 5023;
            goto LABEL_56;
          }
          if ( !v27 )
          {
            goto LABEL_56;
          }
          v30 = CInterceptWindowProp::GetOrCreate(this, v18, v28, v29);
          v23 = (__int64)v30;
          if ( v30 )
          {
            if ( *((_BYTE *)v30 + 56) )
            {
              v48 |= 0x1000u;
            }
            if ( !IsRectEmptyInl((const struct tagRECT *)((char *)v30 + 72)) )
            {
              v31 |= 0x4000u;
              v48 = v31;
              v49 = *v32;
            }
            if ( *(_DWORD *)(v23 + 88) )
            {
              v48 = v31 | 0x8000;
              v50 = *(_DWORD *)(v23 + 88);
            }
            *(_BYTE *)(v23 + 56) = 0;
            *v32 = 0LL;
            *(_DWORD *)(v23 + 88) = 0;
          }
          v25 = v47 & 0xFDFF;
          v47 &= ~0x200u;
        }
        if ( (v25 & 0x400) == 0
          || PopFrontSystemOperationData(this, (struct AdvancedWindowPos::SystemOperationData *)v51, v23, v24) )
        {
          v52 = v16;
          CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v46, this, v23, v24);
          if ( v47 )
          {
            AdvancedWindowPos::xxxApplyWindowAction((__int64)this, (__int64)&v47, 1);
          }
          if ( v26 )
          {
            LOBYTE(v37) = 1;
            CDwmWindowNotifyBatch::OnRecalcActionApplied((CDwmWindowNotifyBatch *)v46, v16[3], v37, v38);
            DesktopRecalc::xxxEndApplyWindowActionOld(this, (struct tagWND *)v16, v39, v40);
          }
          CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v46, v36);
          goto LABEL_56;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v34 = *(_QWORD *)this;
          v35 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v18, v23);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v8,
            v33,
            *(void **)(v35 + 70528),
            3u,
            4u,
            0x82u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v34);
        }
        goto LABEL_48;
      }
      if ( PostWindowAction((PETHREAD **)this, (const struct _WINDOW_ACTION *)a3, (struct CMonitorTopology *)v16) )
      {
        goto LABEL_56;
      }
    }
    v7 = 8;
    goto LABEL_56;
  }
  if ( v44 )
  {
    LODWORD(v44) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3909);
  }
  return 5023LL;
}
