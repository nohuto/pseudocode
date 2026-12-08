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

char __fastcall _DestroyCursor(struct tagCURSOR *a1, __int64 a2)
{
  struct tagCURSOR *v2; // r12
  unsigned int v3; // r13d
  int v5; // esi
  int v6; // r14d
  char v7; // bp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *CurrentLogicalCursorThread; // rax
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagCURSOR *v23; // rcx
  __int64 v24; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct tagCURSOR *v28; // rax
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  struct tagCURSOR *v37; // rcx
  struct tagCURSOR *v38; // rax
  int v39; // [rsp+50h] [rbp+8h] BYREF

  v2 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
  v3 = a2;
  v5 = 0;
  v6 = 0;
  v7 = 1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 20928) )
  {
    v39 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 963);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v9, v8) + 20928) )
  {
    DestroyEmptyCursorObject(a1, v10);
    return 1;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v39, a1);
  CurrentLogicalCursorThread = _GetCurrentLogicalCursorThread(v12, v11);
  v14 = *((_QWORD *)a1 + 3);
  v15 = *((_QWORD *)CurrentLogicalCursorThread + 57);
  if ( (unsigned int)RemoveCursorFromCaptionIconCache(a1, v16) )
  {
    if ( (_BYTE)v39 )
    {
      *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20936) = 0LL;
    }
    return 1;
  }
  if ( !v3 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState();
    ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
    v31 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v31 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
    }
    if ( *(_QWORD *)(_HMPkheFromObject((__int64)a1) + 8) == v31 )
    {
      v32 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
      if ( PsGetCurrentProcess(v34, v33, v35, v36) == v32 )
      {
        FixupGlobalCursor((__int64)a1, v15);
      }
    }
    goto LABEL_11;
  }
  if ( v3 != 1 )
  {
    if ( v3 == 2 && !v14 )
    {
      goto LABEL_9;
    }
    goto LABEL_11;
  }
  v19 = *((_DWORD *)a1 + 20);
  if ( v14 )
  {
    if ( (v19 & 0x84) != 0 )
    {
LABEL_9:
      v5 = 1;
LABEL_13:
      v20 = 1LL;
      goto LABEL_14;
    }
    if ( v14 != v15 )
    {
      UserSetLastError(1435);
LABEL_27:
      v5 = 1;
      v20 = 1LL;
      v7 = 0;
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
  v20 = 1LL;
  v5 = 1;
  v7 = v19 & 1;
LABEL_14:
  if ( v2 != a1 && (*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL) & 0x2000) != 0 )
  {
    v6 = 1;
  }
  if ( v5 )
  {
    if ( v6 )
    {
      v28 = a1;
      do
      {
        *((_QWORD *)v28 + 6) = a1;
        v28 = (struct tagCURSOR *)*((_QWORD *)v28 + 5);
      }
      while ( v28 );
    }
  }
  else
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v18, 1LL) + 37496);
    if ( v22 == *((_QWORD *)a1 + 6) )
    {
      *(_QWORD *)(W32GetUserSessionState(v22, v21) + 37496) = 0LL;
      *(_QWORD *)(W32GetUserSessionState(v27, v26) + 37504) = 0LL;
    }
    if ( v2 == a1 || v6 )
    {
      v23 = (struct tagCURSOR *)*((_QWORD *)a1 + 5);
      if ( v23 )
      {
        *((_QWORD *)a1 + 5) = 0LL;
        _DestroyCursor(v23, v3);
      }
    }
    else
    {
      v37 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
      if ( v37 )
      {
        while ( 1 )
        {
          v38 = (struct tagCURSOR *)*((_QWORD *)v37 + 5);
          v21 = (__int64)v37;
          v37 = v38;
          if ( v38 == a1 )
          {
            break;
          }
          if ( !v38 )
          {
            goto LABEL_43;
          }
        }
        *(_QWORD *)(v21 + 40) = *((_QWORD *)a1 + 5);
      }
LABEL_43:
      *((_QWORD *)a1 + 5) = 0LL;
      *((_QWORD *)a1 + 6) = a1;
    }
    CleanupCursorObject(a1, v21);
    DestroyEmptyCursorObject(a1, v24);
  }
  if ( (_BYTE)v39 )
  {
    *(_QWORD *)(W32GetUserSessionState(v18, v20) + 20936) = 0LL;
  }
  return v7;
}
