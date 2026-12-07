/*
 * XREFs of xxxSetClipboardViewer
 * Callers:
 *     NtUserSetClipboardViewer
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall xxxSetClipboardViewer(__int64 a1)
{
  struct tagWINDOWSTATION *v2; // rax
  struct tagWINDOWSTATION *v3; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( a1 && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
  {
    goto LABEL_12;
  }
  v2 = CheckClipboardAccess();
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  if ( a1 && *(struct tagWINDOWSTATION **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL) + 672LL) != v2 )
  {
LABEL_12:
    UserSetLastError(87);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v8, v2);
  v4 = (_QWORD *)*((_QWORD *)v3 + 9);
  if ( v4 )
  {
    v4 = (_QWORD *)*v4;
  }
  v7[0] = (char *)v3 + 72;
  v7[1] = a1;
  HMAssignmentLock((__int64)v7, 0LL);
  xxxDrawClipboard(v3);
  if ( v9 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v8, v5);
    v9 = -1LL;
  }
  if ( !v4 )
  {
    return 0LL;
  }
  return HMValidateHandleNoSecure((int)v4, 1);
}
