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
  __int64 v15; // r8
  __int64 v16; // rdx
  signed __int32 *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  LONGLONG TimeQuadPart; // rbx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 UserSessionState; // rax
  __int64 v30; // r8
  ULONG64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int (*v35)(void); // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rax
  int CurrentWin32kSessionId; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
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
  v17 = *(signed __int32 **)(W32GetUserSessionState(v14, v13, v15) + 21040);
  if ( _bittest(v17, 0xDu) )
  {
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1);
    return 1;
  }
  *(_DWORD *)(a1 + 136) = a3;
  *(_BYTE *)(a1 + 140) = (v6 & 8) != 0;
  if ( a3 != 1 )
  {
    v17 = *(signed __int32 **)(W32GetUserSessionState(v17, v16, v18) + 21040);
    _InterlockedAnd(v17, 0xFFFFFFBF);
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
      v50 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 128) = v50;
      *(_QWORD *)(a1 + 72) = v50 + 1;
    }
    if ( !*(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 20240) || (v6 & 8) == 0 )
    {
      EtwTraceDisplayTimeoutReset(*(_QWORD *)(a1 + 8), v19, v20);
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
      v21 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 80) = v21;
      *(_QWORD *)(a1 + 72) = v21 + 1;
      *(_QWORD *)(a1 + 16) = a2;
    }
  }
LABEL_23:
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1, 0);
  KeLeaveCriticalRegion();
  TimeQuadPart = 0LL;
  v26 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 21040);
  *(_DWORD *)(v26 + 4968) = a2;
  UserSessionState = W32GetUserSessionState(v26, v27, v28);
  v31 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v32 = (unsigned int)(v31 - *(_DWORD *)(UserSessionState + 70536));
  if ( (unsigned int)v32 >= 0xEA60 )
  {
    *(_DWORD *)(UserSessionState + 70536) = v31;
    if ( *(_QWORD *)(W32GetUserSessionState(v32, v31, v30) + 20072)
      && (v40 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 20072),
          v8 = *(_DWORD *)(*(_QWORD *)(v40 + 456) + 56LL),
          **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v40, v41, v42) + 20072) + 456LL)) )
    {
      v45 = W32GetUserSessionState(0LL, v43, v44);
      TimeQuadPart = PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(*(_QWORD *)(v45 + 20072) + 456LL));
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
      McTemplateK0qqm_EtwWriteTransfer(v48, v47, v49, CurrentWin32kSessionId, v8, (__int64)&ExplicitScope);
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
          v33 = 512LL;
        }
        else if ( (v6 & 8) != 0 )
        {
          v33 = 1024LL;
        }
        else
        {
          v33 = 1LL;
        }
        break;
      case 3:
        if ( (v6 & 8) != 0 )
        {
          v33 = 2048LL;
        }
        else
        {
          v33 = 2LL;
        }
        break;
      case 4:
        v33 = 16LL;
        break;
      case 5:
        v33 = 32LL;
        break;
      case 11:
        if ( (v6 & 8) != 0 )
        {
          v33 = 4096LL;
        }
        else
        {
          v33 = 4LL;
        }
        break;
      case 13:
        if ( (v6 & 8) != 0 )
        {
          v33 = 0x2000LL;
        }
        else if ( (v6 & 0x80u) == 0 )
        {
          v33 = 8LL;
        }
        else
        {
          v33 = 0x8000LL;
        }
        break;
      case 17:
        if ( (v6 & 8) != 0 )
        {
          v33 = 0x4000LL;
        }
        else
        {
          v33 = 256LL;
        }
        break;
      default:
        v33 = 0LL;
        break;
    }
    CitpLastInputUpdate(v33, (unsigned int)a2, v30);
    v35 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34) + 48) + 3928LL);
    if ( v35 )
    {
      if ( v35() >= 0 )
      {
        EditionKeepMachineUp((unsigned int)a2, a3, a5, v6);
      }
    }
  }
  return 1;
}
