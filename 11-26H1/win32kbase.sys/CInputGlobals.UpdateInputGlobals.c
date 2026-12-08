/*
 * XREFs of ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     NtMITUpdateInputGlobals
 *     rimDoUpdateInputGlobalsWorkItem
 *     xxxProcessKeyEvent
 * Callees:
 *     ?CitpLastInputUpdate@@YAXGI@Z
 *     ?UpdateInputGlobals@Power@InputTraceLogging@@SAXW4_LINP_SOURCE@@GK@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     ApiSetTraceLoggingUserIsActive
 *     EditionKeepMachineUp
 *     EtwTraceDisplayTimeoutReset
 *     McTemplateK0qqm_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall CInputGlobals::UpdateInputGlobals(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int16 a4,
        unsigned int a5,
        int a6)
{
  int v6; // esi
  unsigned int v8; // r15d
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  signed __int32 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  LONGLONG TimeQuadPart; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  __int64 v26; // r8
  ULONG64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int (*v30)(void); // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rax
  int CurrentWin32kSessionId; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  SID ExplicitScope; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v8 = 0;
  if ( (a6 & 0x20) != 0 )
  {
    switch ( a3 )
    {
      case 1:
        v11 = 4;
        break;
      case 3:
        v11 = 2;
        break;
      case 11:
        v11 = 8;
        break;
      case 13:
        v11 = 16;
        break;
      case 17:
        v11 = 32;
        break;
      default:
        v11 = 0;
        break;
    }
    if ( (v11 & *(_DWORD *)(a1 + 148)) != 0 )
    {
      v6 = a6 | 4;
    }
    switch ( a3 )
    {
      case 1:
        v12 = 4;
        break;
      case 3:
        v12 = 2;
        break;
      case 11:
        v12 = 8;
        break;
      case 13:
        v12 = 16;
        break;
      case 17:
        v12 = 32;
        break;
      default:
        v12 = 0;
        break;
    }
    if ( (v12 & *(_DWORD *)(a1 + 144)) != 0 )
    {
      v6 |= 2u;
    }
  }
  InputTraceLogging::Power::UpdateInputGlobals(a3, a4, v6);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  v16 = *(signed __int32 **)(W32GetUserSessionState(v14, v13) + 21040);
  if ( _bittest(v16, 0xDu) )
  {
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1);
    return 1;
  }
  *(_DWORD *)(a1 + 136) = a3;
  *(_BYTE *)(a1 + 140) = (v6 & 8) != 0;
  if ( a3 != 1 )
  {
    v16 = *(signed __int32 **)(W32GetUserSessionState(v16, v15) + 21040);
    _InterlockedAnd(v16, 0xFFFFFFBF);
  }
  if ( (v6 & 0x10) == 0 )
  {
    if ( (unsigned __int64)(a2 - *(_QWORD *)(a1 + 64)) > 0x1F4 )
    {
      *(_DWORD *)&ExplicitScope.Revision = W32GetCurrentWin32kSessionId();
      if ( ZwUpdateWnfStateData(&WNF_ISM_LAST_USER_ACTIVITY, 0LL, 0, 0LL, &ExplicitScope, 0, 0) < 0 )
      {
        a6 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 255);
      }
      *(_QWORD *)(a1 + 64) = a2;
      v42 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 128) = v42;
      *(_QWORD *)(a1 + 72) = v42 + 1;
    }
    if ( !*(_DWORD *)(W32GetUserSessionState(v16, v15) + 20240) || (v6 & 8) == 0 )
    {
      EtwTraceDisplayTimeoutReset(*(_QWORD *)(a1 + 8), v17, v18);
      *(_QWORD *)(a1 + 8) = a2;
      if ( a3 <= 11 )
      {
        if ( a3 != 11 && a3 != 1 && a3 != 3 && a3 != 4 && a3 != 5 && a3 != 9 )
        {
          goto LABEL_23;
        }
      }
      else if ( a3 != 13 && a3 != 14 && (unsigned int)(a3 - 16) > 1 )
      {
        goto LABEL_23;
      }
      v19 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 80) = v19;
      *(_QWORD *)(a1 + 72) = v19 + 1;
      *(_QWORD *)(a1 + 16) = a2;
    }
  }
LABEL_23:
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1, 0);
  KeLeaveCriticalRegion();
  TimeQuadPart = 0LL;
  v23 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21040);
  *(_DWORD *)(v23 + 4968) = a2;
  UserSessionState = W32GetUserSessionState(v23, v24);
  v27 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v28 = (unsigned int)(v27 - *(_DWORD *)(UserSessionState + 70536));
  if ( (unsigned int)v28 >= 0xEA60 )
  {
    *(_DWORD *)(UserSessionState + 70536) = v27;
    if ( *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20072)
      && (v34 = *(_QWORD *)(W32GetUserSessionState(v33, v32) + 20072),
          v8 = *(_DWORD *)(*(_QWORD *)(v34 + 456) + 56LL),
          **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v34, v35) + 20072) + 456LL)) )
    {
      v37 = W32GetUserSessionState(0LL, v36);
      TimeQuadPart = PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(*(_QWORD *)(v37 + 20072) + 456LL));
      *(_QWORD *)&ExplicitScope.Revision = TimeQuadPart;
    }
    else
    {
      *(_QWORD *)&ExplicitScope.Revision = 0LL;
    }
    if ( (W32kEtwEnabledKeyword & 0x8000000000020000uLL) != 0
      && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
      && (qword_1402ABDE0 & 0x8000000000020000uLL) != 0
      && (qword_1402ABDE8 & 0x8000000000020000uLL) == qword_1402ABDE8
      && (Microsoft_Windows_Win32kEnableBits & 0x20) != 0 )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qqm_EtwWriteTransfer(v40, v39, v41, CurrentWin32kSessionId, v8, (__int64)&ExplicitScope);
    }
    ApiSetTraceLoggingUserIsActive(v8, TimeQuadPart);
  }
  if ( (v6 & 0x10) == 0 )
  {
    switch ( a3 )
    {
      case 1:
        if ( (v6 & 0x40) != 0 )
        {
          v29 = 512LL;
        }
        else if ( (v6 & 8) != 0 )
        {
          v29 = 1024LL;
        }
        else
        {
          v29 = 1LL;
        }
        break;
      case 3:
        if ( (v6 & 8) != 0 )
        {
          v29 = 2048LL;
        }
        else
        {
          v29 = 2LL;
        }
        break;
      case 4:
        v29 = 16LL;
        break;
      case 5:
        v29 = 32LL;
        break;
      case 11:
        if ( (v6 & 8) != 0 )
        {
          v29 = 4096LL;
        }
        else
        {
          v29 = 4LL;
        }
        break;
      case 13:
        if ( (v6 & 8) != 0 )
        {
          v29 = 0x2000LL;
        }
        else if ( (v6 & 0x80u) == 0 )
        {
          v29 = 8LL;
        }
        else
        {
          v29 = 0x8000LL;
        }
        break;
      case 17:
        if ( (v6 & 8) != 0 )
        {
          v29 = 0x4000LL;
        }
        else
        {
          v29 = 256LL;
        }
        break;
      default:
        v29 = 0LL;
        break;
    }
    CitpLastInputUpdate(v29, (unsigned int)a2, v26);
    v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3928LL);
    if ( v30 )
    {
      if ( v30() >= 0 )
      {
        EditionKeepMachineUp((unsigned int)a2, a3, a5, v6);
      }
    }
  }
  return 1;
}
