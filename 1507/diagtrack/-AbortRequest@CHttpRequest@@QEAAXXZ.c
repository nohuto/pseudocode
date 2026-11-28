/*
 * XREFs of ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1800C8BFC
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x1800C5E40 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x1800C62E4 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x1800CF5A4 (-Lock@CLock@@QEAAJXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x1800CF610 (-Unlock@CLock@@QEAAXXZ.c)
 */

void __fastcall CHttpRequest::AbortRequest(HANDLE *this)
{
  DWORD LastError; // eax

  if ( !SetEvent(this[4])
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x77u,
      (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
      LastError);
  }
  CLock::Lock((CLock *)(this + 17));
  if ( *this )
  {
    WinHttpCloseHandle(*this);
    *this = 0LL;
  }
  CLock::Unlock((CLock *)(this + 17));
  CHttpRequest::CloseConnection((CHttpRequest *)this);
}
