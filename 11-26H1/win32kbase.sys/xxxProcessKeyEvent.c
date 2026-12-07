/*
 * XREFs of xxxProcessKeyEvent
 * Callers:
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     ?SendKeyUpDown@@YAXEE@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ProcessKeyboardInjectedInput
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     _guard_dispatch_icall
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     GetActiveHKL
 *     KEOEMProcs
 *     UpdateRawKeyState
 *     xxxKELocaleProcs
 *     xxxKENLSProcs
 *     xxxKeyEventEx
 */

void __fastcall xxxProcessKeyEvent(
        unsigned __int8 *a1,
        struct _CLIPOBJ *a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a6,
        __int64 a7)
{
  unsigned __int64 v7; // rbp
  unsigned int v9; // r12d
  __int16 ActiveHKL; // ax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // rsi
  __int64 UserSessionState; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r14d
  __int64 v19; // rax
  int v20; // ebx
  __int16 v21; // bx
  __int64 v22; // r10
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  int (*v31)(void); // rax
  void (__fastcall *v32)(unsigned __int8 *, __int64); // rax
  __int64 v33; // r13
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8

  v7 = a1[2];
  v9 = (unsigned __int8)a3;
  ActiveHKL = GetActiveHKL((__int64)a1, (__int64)a2, a3);
  v12 = *((unsigned __int16 *)a1 + 1);
  v13 = 1023LL;
  v14 = 0LL;
  if ( (ActiveHKL & 0x3FF) == 0x12 )
  {
    if ( (v12 & 0x8000u) != 0LL && (v12 & 0x1000) == 0 && (*a1 == 0xF1 || *a1 == 0xF2) )
    {
      UserSessionState = W32GetUserSessionState(1023LL, v12, v11);
      v13 = 2 * (unsigned int)(v7 & 3);
      LOBYTE(v11) = *(_BYTE *)(UserSessionState + (v7 >> 2) + 15408);
      if ( ((unsigned __int8)v11 & (unsigned __int8)(1 << (2 * (v7 & 3)))) == 0 )
      {
        *((_WORD *)a1 + 1) &= ~0x8000u;
        goto LABEL_10;
      }
    }
    v12 = *((unsigned __int16 *)a1 + 1);
  }
  LOWORD(v12) = (unsigned __int16)v12 >> 15;
  LOBYTE(v13) = v7;
  UpdateRawKeyState(v13, v12, v11);
LABEL_10:
  if ( (unsigned __int8)(v7 + 96) <= 5u )
  {
    LOBYTE(v7) = ((int)v7 - 160) / 2 + 16;
    LOBYTE(v13) = v7;
    UpdateRawKeyState(v13, *((_WORD *)a1 + 1) >> 15, v11);
  }
  if ( a5 )
  {
    v16 = -(*(_DWORD *)(a5 + 500) & 1);
  }
  else
  {
    v16 = 0LL;
  }
  v17 = (unsigned int)(unsigned __int8)v7 - 173;
  if ( (unsigned __int8)v7 == 173
    || (v17 = (unsigned int)(unsigned __int8)v7 - 174, (unsigned __int8)v7 == 174)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 175, (unsigned __int8)v7 == 175)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 176, (unsigned __int8)v7 == 176)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 177, (unsigned __int8)v7 == 177)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 178, (unsigned int)v17 < 2) )
  {
    v18 = 8 * v9;
  }
  else
  {
    v18 = 8 * v9;
    if ( !(_DWORD)v16 )
    {
      v19 = W32GetUserSessionState(v17, v16, v11);
      v20 = v7 & 3;
      v16 = (unsigned __int64)(unsigned __int8)v7 >> 2;
      v17 = (unsigned int)(2 * v20);
      LOBYTE(v11) = *(_BYTE *)(v19 + v16 + 15408);
      if ( ((unsigned __int8)v11 & (unsigned __int8)(1 << (2 * v20))) != 0 )
      {
        v18 = (8 * v9) | 0x20;
      }
    }
  }
  v21 = *((_WORD *)a1 + 8);
  v22 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v11) + 3048);
  v23 = v18 | 0x40;
  if ( v21 != -3 )
  {
    v23 = v18;
  }
  CInputGlobals::UpdateInputGlobals(
    v22,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    1,
    0,
    0,
    v23);
  if ( !(_BYTE)v9 || !*((_DWORD *)a1 + 1) )
  {
    v27 = W32GetUserSessionState(v25, v24, v26);
    *((_DWORD *)a1 + 1) = CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(v27 + 3048));
  }
  v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25) + 48);
  v31 = *(int (**)(void))(v29 + 5280);
  if ( v31 )
  {
    if ( v31() >= 0 )
    {
      v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 48);
      v32 = *(void (__fastcall **)(unsigned __int8 *, __int64))(v29 + 5288);
      if ( v32 )
      {
        LOBYTE(v28) = v7;
        v32(a1, v28);
      }
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 168) & 0x2000) != 0 )
  {
    v33 = a5 + 376;
  }
  else
  {
    v33 = 0LL;
  }
  if ( _bittest16((const signed __int16 *)a1 + 1, 0xCu) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v29, v28, v30) + 15512) )
    {
      v14 = (void *)*((_QWORD *)a1 + 1);
    }
    xxxKeyEventEx(
      *((_WORD *)a1 + 1),
      *(_WORD *)a1,
      *((_DWORD *)a1 + 1),
      (__int64)a2,
      v14,
      (unsigned __int64)(a1 + 16) & -(__int64)((_BYTE)v9 != 0),
      v9,
      a4,
      v33,
      a6,
      -1LL);
  }
  else if ( KEOEMProcs((struct tagKE *)a1)
         && xxxKELocaleProcs((struct tagKE *)a1, v34, v35)
         && (unsigned int)xxxKENLSProcs((struct _PATHOBJ *)a1, a2, v36) )
  {
    if ( (unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(v9) )
    {
      if ( !a4 )
      {
        if ( !(_BYTE)v9 )
        {
          LOBYTE(v38) = v7;
          CPTPProcessor::OnKeyEvent(v38, *((_WORD *)a1 + 1) >= 0, v39);
        }
        v40 = W32GetUserSessionState(v38, v37, v39);
        CInertiaManager::EndInertia((CInertiaManager *)(v40 + 17960), v41, v42);
      }
      xxxKeyEventEx(
        *((_WORD *)a1 + 1),
        *a1,
        *((_DWORD *)a1 + 1),
        (__int64)a2,
        *((void **)a1 + 1),
        (__int64)(a1 + 16),
        v9,
        a4,
        v33,
        a6,
        a7);
    }
    else
    {
      InputTraceLogging::Keyboard::DropInput(0);
    }
  }
}
