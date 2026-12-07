/*
 * XREFs of ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?ComputeShowCommandSource@@YA?AW4ShowCommandSource@@H@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxShowWindowPolicyHandler@CallShell@@YA_NPEAUtagWND@@IPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall xxxGetShellShowWindowCommand(__int64 a1, CallShell *a2, unsigned __int8 a3, __int64 a4)
{
  unsigned int v5; // r14d
  char v8; // bp
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r13d
  char v12; // r12
  int v13; // ebx
  __int64 v14; // rdi
  __int64 UserSessionState; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // bl
  __int64 v23; // rax
  char v24; // bl
  char v25; // bl
  __int64 v26; // rax
  __int128 v27; // xmm6
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  WPP_TRACE_CONTROL_BLOCK **v31; // r8
  unsigned int *v32; // r9
  int v33; // r12d
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *v37; // r9
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  char v41; // di
  __int64 v42; // rax
  unsigned int v43; // r12d
  char v44; // bl
  char v45; // di
  __int64 v46; // rax
  char v47; // di
  __int64 v48; // rax
  char v49; // di
  char v50; // r12
  __int64 v51; // rbx
  __int64 v52; // rax
  char v53; // di
  char v54; // r12
  __int64 v55; // rbx
  __int64 v56; // rax
  char v57; // di
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v61; // [rsp+40h] [rbp-D8h]
  char v62; // [rsp+50h] [rbp-C8h]
  unsigned int v63[6]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v64; // [rsp+78h] [rbp-A0h]

  v5 = a3;
  v8 = 1;
  if ( !ShellWindowManagement::WindowSubjectToBehavior((__int64)a2, 513LL, 0, 1) )
  {
    if ( (_BYTE)v5 == 19 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 412);
    }
    goto LABEL_4;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a4 + 20) & 0x20000) != 0 )
  {
    v11 = *(unsigned __int8 *)(a4 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(unsigned __int16 *)(a4 + 24);
      v14 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v62,
        *(void **)(UserSessionState + 70528),
        4u,
        0xCu,
        0x15u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        v14,
        v13);
    }
    if ( (((_BYTE)v11 - 1) & 0xFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v9, v10);
        LODWORD(v61) = v11;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 70528),
          4u,
          0xCu,
          0x16u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
          v61);
      }
      *((_DWORD *)a2 + 95) |= 2u;
      *(_DWORD *)a1 = 1;
      *(_BYTE *)(a1 + 4) = v11;
      goto LABEL_6;
    }
  }
  if ( !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x200, (__int64)&WPP_RECORDER_INITIALIZED)
    || ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)1, v19) )
  {
    v27 = 0LL;
    v28 = ComputeShowCommandSource(v5, v19, v20, v21);
    v33 = v28;
    if ( v28 == 4 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v34 = 0;
      }
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(v30, WPP_GLOBAL_Control, v31, v32);
        LODWORD(v61) = v5;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 70528),
          4u,
          0xCu,
          0x19u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
          v61);
      }
      memset_0(v63, 0, 0x68uLL);
      if ( !CallShell::xxxShowWindowPolicyHandler(a2, (struct tagWND *)v5, (__int64)v63, v37) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, v39, v40);
          LODWORD(v61) = v5;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v41,
            *(void **)(v42 + 70528),
            3u,
            0xCu,
            0x1Au,
            &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
            v61);
        }
LABEL_62:
        *(_DWORD *)a1 = 0;
        goto LABEL_5;
      }
      v43 = v63[5];
      v31 = &WPP_GLOBAL_Control;
      v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v32 = &WPP_RECORDER_INITIALIZED;
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        LODWORD(v61) = v43;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v46 + 70528),
          4u,
          0xCu,
          0x1Bu,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
          v61);
        v31 = &WPP_GLOBAL_Control;
        v32 = &WPP_RECORDER_INITIALIZED;
      }
      v29 = 15LL;
      if ( (v43 & 0xF) != 0 )
      {
        switch ( v43 & 0xF )
        {
          case 1u:
            LOBYTE(v5) = -1;
            break;
          case 2u:
            if ( (_BYTE)v5 != 8 )
            {
              v29 = 3LL;
            }
            LOBYTE(v5) = v29;
            break;
          case 3u:
            v27 = v64;
            LOBYTE(v5) = 19;
            break;
          default:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v8 = 0;
            }
            v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v48 = W32GetUserSessionState(WPP_GLOBAL_Control, 15LL, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
              LODWORD(v61) = v5;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v8,
                v47,
                *(void **)(v48 + 70528),
                3u,
                0xCu,
                0x1Cu,
                &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
                v61);
            }
            goto LABEL_62;
        }
      }
      if ( (v43 & 0x10) != 0 )
      {
        v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v51 = *(_QWORD *)a2;
          v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v49,
            v50,
            *(void **)(v52 + 70528),
            4u,
            0xCu,
            0x1Du,
            &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
            v51);
        }
        *((_DWORD *)a2 + 95) |= 4u;
      }
      else
      {
        v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v55 = *(_QWORD *)a2;
          v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            *(void **)(v56 + 70528),
            4u,
            0xCu,
            0x1Eu,
            &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
            v55);
        }
        *((_DWORD *)a2 + 95) &= ~4u;
      }
      v33 = 4;
    }
    else if ( !v28 )
    {
LABEL_116:
      *(_DWORD *)a1 = v33;
      *(_BYTE *)(a1 + 4) = v5;
      *(_WORD *)(a1 + 5) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      *(_OWORD *)(a1 + 8) = v27;
      return a1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = *(_QWORD *)a2;
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v31, v32);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v57,
        *(void **)(v59 + 70528),
        4u,
        0xCu,
        0x1Fu,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        v58);
    }
    *((_DWORD *)a2 + 95) |= 2u;
    goto LABEL_116;
  }
  if ( (_BYTE)v5 == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v22,
        *(void **)(v23 + 70528),
        4u,
        0xCu,
        0x17u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
    }
    v24 = 3;
LABEL_45:
    *((_DWORD *)a2 + 95) |= 2u;
    *(_DWORD *)a1 = 2;
    *(_BYTE *)(a1 + 4) = v24;
    goto LABEL_6;
  }
  if ( (_BYTE)v5 == 4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v25,
        *(void **)(v26 + 70528),
        4u,
        0xCu,
        0x18u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
    }
    v24 = 15;
    goto LABEL_45;
  }
LABEL_4:
  *(_DWORD *)a1 = 0;
LABEL_5:
  *(_BYTE *)(a1 + 4) = v5;
LABEL_6:
  *(_WORD *)(a1 + 5) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_OWORD *)(a1 + 8) = 0LL;
  return a1;
}
