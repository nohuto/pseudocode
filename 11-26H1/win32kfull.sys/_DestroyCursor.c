/*
 * XREFs of ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callers:
 *     ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?DestroyAniIcon@@YAHPEAUtagACON@@@Z
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     DestroyClassSmIcon
 *     DestroyUnlockedCursor
 *     DestroyWindowSmIcon
 *     NtUserDestroyCursor
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?RemoveCursorFromCaptionIconCache@@YAHPEAUtagCURSOR@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

char __fastcall _DestroyCursor(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagCURSOR *v4; // r12
  unsigned int v5; // r13d
  int v7; // esi
  int v8; // r14d
  char v9; // bp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagTHREADINFO *CurrentLogicalCursorThread; // rax
  __int64 v20; // rbx
  __int64 v21; // r15
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  struct tagCURSOR *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  struct tagCURSOR *v44; // rax
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  struct tagCURSOR *v53; // rcx
  struct tagCURSOR *v54; // rax
  int v55; // [rsp+50h] [rbp+8h] BYREF

  v4 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
  v5 = a2;
  v7 = 0;
  v8 = 0;
  v9 = 1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20928) )
  {
    v55 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 963);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 20928) )
  {
    DestroyEmptyCursorObject(a1, v14, v15, v16);
    return 1;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v55, a1);
  CurrentLogicalCursorThread = _GetCurrentLogicalCursorThread(v18, v17);
  v20 = *((_QWORD *)a1 + 3);
  v21 = *((_QWORD *)CurrentLogicalCursorThread + 57);
  if ( (unsigned int)RemoveCursorFromCaptionIconCache(a1, v22, v23, v24) )
  {
    if ( (_BYTE)v55 )
    {
      *(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 20936) = 0LL;
    }
    return 1;
  }
  if ( !v5 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState();
    ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
    v47 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v47 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
    }
    if ( *(_QWORD *)(_HMPkheFromObject((__int64)a1) + 8) == v47 )
    {
      v48 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
      if ( PsGetCurrentProcess(v50, v49, v51, v52) == v48 )
      {
        FixupGlobalCursor((__int64)a1, v21);
      }
    }
    goto LABEL_11;
  }
  if ( v5 != 1 )
  {
    if ( v5 == 2 && !v20 )
    {
      goto LABEL_9;
    }
    goto LABEL_11;
  }
  v29 = *((_DWORD *)a1 + 20);
  if ( v20 )
  {
    if ( (v29 & 0x84) != 0 )
    {
LABEL_9:
      v7 = 1;
LABEL_13:
      v30 = 1LL;
      goto LABEL_14;
    }
    if ( v20 != v21 )
    {
      UserSetLastError(1435);
LABEL_27:
      v7 = 1;
      v30 = 1LL;
      v9 = 0;
      goto LABEL_14;
    }
LABEL_11:
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      *((_DWORD *)a1 + 20) |= 0x2000u;
      goto LABEL_13;
    }
    goto LABEL_27;
  }
  v30 = 1LL;
  v7 = 1;
  v9 = v29 & 1;
LABEL_14:
  if ( v4 != a1 && (*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL) & 0x2000) != 0 )
  {
    v8 = 1;
  }
  if ( v7 )
  {
    if ( v8 )
    {
      v44 = a1;
      do
      {
        *((_QWORD *)v44 + 6) = a1;
        v44 = (struct tagCURSOR *)*((_QWORD *)v44 + 5);
      }
      while ( v44 );
    }
  }
  else
  {
    v32 = *(_QWORD *)(W32GetUserSessionState(v26, 1LL, v27, v28) + 37496);
    if ( v32 == *((_QWORD *)a1 + 6) )
    {
      *(_QWORD *)(W32GetUserSessionState(v32, v31, v33, v34) + 37496) = 0LL;
      *(_QWORD *)(W32GetUserSessionState(v41, v40, v42, v43) + 37504) = 0LL;
    }
    if ( v4 == a1 || v8 )
    {
      v35 = (struct tagCURSOR *)*((_QWORD *)a1 + 5);
      if ( v35 )
      {
        *((_QWORD *)a1 + 5) = 0LL;
        _DestroyCursor(v35, v5);
      }
    }
    else
    {
      v53 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
      if ( v53 )
      {
        while ( 1 )
        {
          v54 = (struct tagCURSOR *)*((_QWORD *)v53 + 5);
          v31 = (__int64)v53;
          v53 = v54;
          if ( v54 == a1 )
          {
            break;
          }
          if ( !v54 )
          {
            goto LABEL_43;
          }
        }
        *(_QWORD *)(v31 + 40) = *((_QWORD *)a1 + 5);
      }
LABEL_43:
      *((_QWORD *)a1 + 5) = 0LL;
      *((_QWORD *)a1 + 6) = a1;
    }
    CleanupCursorObject(a1, v31);
    DestroyEmptyCursorObject(a1, v36, v37, v38);
  }
  if ( (_BYTE)v55 )
  {
    *(_QWORD *)(W32GetUserSessionState(v26, v30, v27, v28) + 20936) = 0LL;
  }
  return v9;
}
