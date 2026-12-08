/*
 * XREFs of NtUserShutdownBlockReasonQuery
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _GetProp
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserShutdownBlockReasonQuery(HWND WindowHandle, PWSTR Buffer, PULONG BufferCount)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  BOOL v8; // esi
  __int64 UserSessionState; // rax
  char *Prop; // r14
  unsigned int ULongFromUser; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL);
  v7 = ValidateHwnd((__int64)WindowHandle);
  v8 = 0;
  if ( v7 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    Prop = (char *)GetProp(v7, *(unsigned __int16 *)(UserSessionState + 42536), 1u);
    if ( !Prop )
    {
LABEL_3:
      UserSetLastError(87);
      goto LABEL_12;
    }
    ULongFromUser = RtlReadULongFromUser(BufferCount);
    v12 = ULongFromUser;
    if ( ULongFromUser > 0x101 )
    {
      v12 = 257LL;
    }
    if ( Buffer )
    {
      if ( !(_DWORD)v12 )
      {
        goto LABEL_3;
      }
      v13 = v12;
      ProbeForWrite(Buffer, 2 * v12, 2u);
      RtlStringCchCopyW((char *)Buffer, v13, Prop);
    }
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *(_WORD *)&Prop[2 * v14] );
    RtlWriteULongToUser(BufferCount, v14 + 1);
    v8 = 1;
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
