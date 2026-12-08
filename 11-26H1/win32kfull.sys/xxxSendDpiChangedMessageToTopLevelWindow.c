/*
 * XREFs of ?xxxSendDpiChangedMessageToTopLevelWindow@@YAHPEAUtagWND@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxSendMessage
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSendDpiChangedMessageToTopLevelWindow(struct tagWND *a1, struct tagRECT *a2)
{
  __int64 v4; // r8
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)a1);
  v4 = *((_QWORD *)a1 + 5);
  v5 = (*(_DWORD *)(v4 + 288) >> 8) & 0x1FF;
  if ( !v5 )
  {
    v5 = *(_WORD *)(v4 + 284);
  }
  xxxSendMessage((_SLIST_HEADER **)a1, 736LL, v5 | (unsigned __int64)(v5 << 16), (void **)a2);
  xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 16777271);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
  return 1LL;
}
