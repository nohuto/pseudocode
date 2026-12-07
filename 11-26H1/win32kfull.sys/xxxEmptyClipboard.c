/*
 * XREFs of xxxEmptyClipboard
 * Callers:
 *     ForceEmptyClipboard
 *     NtUserEmptyClipboard
 *     xxxSnapWindow
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagWINDOWSTATION@@@@QEAAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall xxxEmptyClipboard(struct tagWINDOWSTATION *BugCheckParameter3)
{
  struct tagTHREADINFO *v2; // rdi
  struct tagCLIP *v3; // rdi
  __int64 v4; // rdx
  struct tagWINDOWSTATION *v6; // rax
  int v7; // esi
  __int64 v8; // rcx
  struct tagCLIP *v9; // rcx
  _QWORD v10[4]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]

  v12 = -1LL;
  v10[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v2 = PtiCurrent();
  if ( BugCheckParameter3 )
  {
    goto LABEL_2;
  }
  v6 = CheckClipboardAccess();
  BugCheckParameter3 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  if ( *((struct tagTHREADINFO **)v6 + 6) != v2 )
  {
    UserSetLastError(1418);
    return 0LL;
  }
LABEL_2:
  if ( (*((_DWORD *)BugCheckParameter3 + 8) & 0x10) == 0 && v2 )
  {
    Win32RawLockedNtObject<tagWINDOWSTATION>::ManualLock(BugCheckParameter2, (ULONG_PTR)BugCheckParameter3);
    xxxSendClipboardMessage(BugCheckParameter3, 0x307u);
  }
  v3 = (struct tagCLIP *)*((_QWORD *)BugCheckParameter3 + 12);
  if ( v3 )
  {
    v7 = *((_DWORD *)BugCheckParameter3 + 26);
    while ( v7 )
    {
      v8 = *(unsigned __int16 *)v3;
      --v7;
      if ( (unsigned __int16)v8 >= 0xC000u )
      {
        UserDeleteAtom(v8);
      }
      v9 = v3;
      v3 = (struct tagCLIP *)((char *)v3 + 32);
      UT_FreeCBFormat(v9);
    }
    Win32FreePool(*((void **)BugCheckParameter3 + 12));
    *((_QWORD *)BugCheckParameter3 + 12) = 0LL;
    *((_DWORD *)BugCheckParameter3 + 26) = 0;
  }
  *((_DWORD *)BugCheckParameter3 + 8) |= 0x40u;
  v10[0] = (char *)BugCheckParameter3 + 80;
  v10[1] = *((_QWORD *)BugCheckParameter3 + 8);
  HMAssignmentLock((__int64)v10, 0LL);
  ++*((_DWORD *)BugCheckParameter3 + 27);
  ++*((_DWORD *)BugCheckParameter3 + 28);
  *((_DWORD *)BugCheckParameter3 + 8) &= ~0x80u;
  if ( v12 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v4);
  }
  return 1LL;
}
