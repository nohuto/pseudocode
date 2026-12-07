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
  __int64 v8; // r8
  BOOL v9; // esi
  __int64 UserSessionState; // rax
  __int64 v11; // r9
  char *Prop; // r14
  unsigned int ULongFromUser; // eax
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v19, 1LL);
  v7 = ValidateHwnd((__int64)WindowHandle);
  v9 = 0;
  if ( v7 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v8);
    Prop = (char *)GetProp(v7, *(unsigned __int16 *)(UserSessionState + 42536), 1LL, v11);
    if ( !Prop )
    {
LABEL_3:
      UserSetLastError(87);
      goto LABEL_12;
    }
    ULongFromUser = RtlReadULongFromUser(BufferCount);
    v14 = ULongFromUser;
    if ( ULongFromUser > 0x101 )
    {
      v14 = 257LL;
    }
    if ( Buffer )
    {
      if ( !(_DWORD)v14 )
      {
        goto LABEL_3;
      }
      v15 = v14;
      ProbeForWrite(Buffer, 2 * v14, 2u);
      RtlStringCchCopyW((char *)Buffer, v15, Prop);
    }
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)&Prop[2 * v16] );
    RtlWriteULongToUser(BufferCount, v16 + 1);
    v9 = 1;
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v9;
}
