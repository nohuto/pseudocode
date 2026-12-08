/*
 * XREFs of ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 * Callers:
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     HMValidateHandleNoSecure
 *     xxxSendMessage
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSendDpiChangedMessageToChildWindow(HWND a1, int a2)
{
  __int64 v3; // rax
  _SLIST_HEADER **v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = HMValidateHandleNoSecure((int)a1, 1);
  v4 = (_SLIST_HEADER **)v3;
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(v3 + 40);
  v6 = *(_DWORD *)(v5 + 288) & 0xF;
  if ( v6 != 2 && v6 != 3 )
  {
    return 0LL;
  }
  if ( *(_WORD *)(v5 + 286) )
  {
    return 0LL;
  }
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v4);
  xxxSendMessage(v4, 739 - (unsigned int)(a2 != 0), 0LL, 0LL);
  if ( a2 )
  {
    xxxSetWindowPos((struct tagWND *)v4, 0LL, 0, 0, 0, 0, 55);
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v7);
  return 1LL;
}
