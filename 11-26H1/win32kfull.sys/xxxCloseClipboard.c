/*
 * XREFs of xxxCloseClipboard
 * Callers:
 *     ForceEmptyClipboard
 *     NtUserCloseClipboard
 *     xxxSnapWindow
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CloseClipboardToken@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall xxxCloseClipboard(struct tagWINDOWSTATION *a1)
{
  struct tagWINDOWSTATION *v1; // rbx
  __int64 v2; // rdx
  int v3; // eax
  PACCESS_TOKEN v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _KPROCESS *CurrentProcess; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+50h] [rbp+8h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+58h] [rbp+10h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp+18h] BYREF

  v1 = a1;
  if ( !a1 )
  {
    v1 = CheckClipboardAccess();
    if ( !v1 )
    {
      return 0LL;
    }
  }
  if ( *((struct tagTHREADINFO **)v1 + 6) != PtiCurrent() )
  {
    UserSetLastError(1418);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v11, v1);
  if ( (*((_DWORD *)v1 + 8) & 0x40) != 0 )
  {
    MungeClipData(v1);
    CloseClipboardToken(v1);
    if ( *((_DWORD *)v1 + 26) )
    {
      CopyOnOpen = 0;
      EffectiveOnly = 0;
      ImpersonationLevel = SecurityAnonymous;
      v5 = PsReferenceImpersonationToken(KeGetCurrentThread(), &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      if ( v5 )
      {
        *((_DWORD *)v1 + 8) |= 0x400u;
      }
      else
      {
        CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v7, v6, v8, v9);
        v5 = PsReferencePrimaryToken(CurrentProcess);
      }
      *((_QWORD *)v1 + 16) = v5;
    }
  }
  HMAssignmentUnlock((__int64)v1 + 64);
  v3 = *((_DWORD *)v1 + 8);
  *((_QWORD *)v1 + 6) = 0LL;
  if ( (v3 & 0x40) != 0 )
  {
    xxxDrawClipboard(v1);
  }
  if ( v11[2] != -1LL )
  {
    PopAndFreeW32ThreadLock((__int64)v11, v2);
  }
  return 1LL;
}
