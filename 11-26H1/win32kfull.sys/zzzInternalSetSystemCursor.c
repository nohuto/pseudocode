/*
 * XREFs of ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callers:
 *     ?_LoadCursorsAndIcons@@YAHXZ
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?LogSetNewSystemCursor@@YAXIPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlInitUnicodeStringOrId
 */

__int64 __fastcall zzzInternalSetSystemCursor(__int64 a1, __int64 a2, const struct _UNICODE_STRING *a3, int a4)
{
  unsigned int v4; // r14d
  __int64 v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  struct _UNICODE_STRING *v11; // rbx
  WCHAR *Buffer; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rbx
  _BOOL8 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  struct tagTHREADINFO *v25; // rax
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  _QWORD v38[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  v6 = 552LL * (unsigned int)a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v11 = (struct _UNICODE_STRING *)(UserSessionState + v6 + 23056);
  if ( a3 )
  {
    Buffer = a3->Buffer;
    if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v13 = W32GetUserSessionState(v10, Buffer);
      RtlInitUnicodeString(v11, (PCWSTR)(v13 + v6 + 23072));
      v11->MaximumLength = 520;
      RtlUnicodeStringCopy(v11, a3);
      v11->Buffer[259] = 0;
    }
    else
    {
      RtlInitUnicodeStringOrId((UNICODE_STRING *)(UserSessionState + v6 + 23056), Buffer);
    }
  }
  else
  {
    RtlInitUnicodeString((PUNICODE_STRING)(UserSessionState + v6 + 23056), 0LL);
  }
  v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + v6 + 23048);
  v18 = v17 == 0;
  if ( v18 != (a4 == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1739);
  }
  if ( v17 )
  {
    v19 = W32GetUserSessionState(v18, v16);
    zzzSetSystemImage((struct tagCURSOR *)a1, *(struct tagCURSOR **)(v19 + v6 + 23048));
  }
  else
  {
    v27 = *(_QWORD *)(W32GetUserGdiSessionState(v18) + 40);
    if ( PsGetCurrentProcess(v29, v28, v30, v31) != v27
      || (v34 = (_QWORD *)(a1 + 64), (v35 = *(_QWORD *)(a1 + 64)) == 0)
      || (v35 & 0xFFFFFFFFFFFF0000uLL) != 0
      || (unsigned __int16)v35 - 100 != v4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1750);
      v34 = (_QWORD *)(a1 + 64);
    }
    v36 = *(unsigned __int16 *)(W32GetUserSessionState(v33, v32) + v6 + 23040);
    *(_DWORD *)(a1 + 80) |= 0x200u;
    *v34 = v36;
    v38[1] = a1;
    v38[0] = W32GetUserSessionState(v36, v37) + v6 + 23048;
    HMAssignmentLock((__int64)v38, 0LL);
  }
  LogSetNewSystemCursor(v4, (__int64)a3, a4);
  v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + v6 + 23048);
  v23 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v23, v22, BugCheckParameter3);
  xxxEnsureDpiCursorsForSysCur(v4, v24);
  v25 = PtiCurrent();
  return Win32HM_UnlockFromThread<0>((ULONG_PTR)v25, BugCheckParameter3);
}
