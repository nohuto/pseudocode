/*
 * XREFs of ??1Win32RawLockedW32Thread@@QEAA@XZ
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 *     xxxCancelTracking
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Win32RawLockedW32Thread::~Win32RawLockedW32Thread(void (**this)(void), __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx

  if ( this[2] != (void (*)(void))-1LL )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
    if ( CurrentThreadWin32Thread )
    {
      v4 = *CurrentThreadWin32Thread;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(v4 + 376) = *this;
    if ( this[1] )
    {
      this[2]();
    }
    this[2] = (void (*)(void))-1LL;
  }
}
