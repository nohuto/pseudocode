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

__int64 __fastcall zzzInternalSetSystemCursor(__int64 a1, __int64 a2, const struct _UNICODE_STRING *a3, __int64 a4)
{
  unsigned int v4; // r14d
  int v5; // r15d
  __int64 v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct _UNICODE_STRING *v13; // rbx
  WCHAR *Buffer; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  _BOOL8 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rbx
  struct tagTHREADINFO *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  struct tagTHREADINFO *v37; // rax
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  _QWORD *v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  _QWORD v54[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  v5 = a4;
  v6 = 552LL * (unsigned int)a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v13 = (struct _UNICODE_STRING *)(UserSessionState + v6 + 23056);
  if ( a3 )
  {
    Buffer = a3->Buffer;
    if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v15 = W32GetUserSessionState(v10, Buffer, v11, v12);
      RtlInitUnicodeString(v13, (PCWSTR)(v15 + v6 + 23072));
      v13->MaximumLength = 520;
      RtlUnicodeStringCopy(v13, a3);
      v13->Buffer[259] = 0;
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
  v21 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + v6 + 23048);
  v24 = v21 == 0;
  if ( v24 != (v5 == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1739);
  }
  if ( v21 )
  {
    v25 = W32GetUserSessionState(v24, v20, v22, v23);
    zzzSetSystemImage((struct tagCURSOR *)a1, *(struct tagCURSOR **)(v25 + v6 + 23048), v26, v27);
  }
  else
  {
    v39 = *(_QWORD *)(W32GetUserGdiSessionState(v24) + 40);
    if ( PsGetCurrentProcess(v41, v40, v42, v43) != v39
      || (v48 = (_QWORD *)(a1 + 64), (v49 = *(_QWORD *)(a1 + 64)) == 0)
      || (v49 & 0xFFFFFFFFFFFF0000uLL) != 0
      || (unsigned __int16)v49 - 100 != v4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1750);
      v48 = (_QWORD *)(a1 + 64);
    }
    v50 = *(unsigned __int16 *)(W32GetUserSessionState(v45, v44, v46, v47) + v6 + 23040);
    *(_DWORD *)(a1 + 80) |= 0x200u;
    *v48 = v50;
    v54[1] = a1;
    v54[0] = W32GetUserSessionState(v50, v51, v52, v53) + v6 + 23048;
    HMAssignmentLock((__int64)v54, 0LL);
  }
  LogSetNewSystemCursor(v4, (__int64)a3, v5);
  v32 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + v6 + 23048);
  v33 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v33, v32, BugCheckParameter3);
  xxxEnsureDpiCursorsForSysCur(v4, v34, v35, v36);
  v37 = PtiCurrent();
  return Win32HM_UnlockFromThread<0>((ULONG_PTR)v37, BugCheckParameter3);
}
