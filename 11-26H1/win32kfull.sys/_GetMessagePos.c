/*
 * XREFs of _GetMessagePos
 * Callers:
 *     ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     NtUserGetMessagePos
 *     xxxEndScroll
 *     xxxSendHelpMessage
 *     xxxSysCommand
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 GetMessagePos()
{
  struct tagTHREADINFO *v0; // rbx
  __int64 v1; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = PtiCurrent();
  LODWORD(v4) = *((_DWORD *)v0 + 197);
  v1 = *((unsigned int *)v0 + 198);
  HIDWORD(v4) = *((_DWORD *)v0 + 198);
  if ( *((_DWORD *)v0 + 199) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v1);
    if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)(*((_DWORD *)v0 + 199) >> 8)) & 0x1FF) != 0 )
    {
      LogicalToPhysicalDPIPoint((__int64)&v4, (__int64)&v4, *((unsigned int *)v0 + 199), 0LL);
      PhysicalToLogicalDPIPoint((__int64)&v4, (__int64)&v4, CurrentThreadDpiAwarenessContext, 0LL);
    }
  }
  else
  {
    v4 = 0LL;
  }
  return (unsigned __int16)v4 | (WORD2(v4) << 16);
}
