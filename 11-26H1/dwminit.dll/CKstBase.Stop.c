/*
 * XREFs of ?Stop@CKstBase@@QEAAXXZ
 * Callers:
 *     ??1CKstBase@@QEAA@XZ
 *     DwmpShutdownWinlogonMouseThread
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?SignalReset@DWM@KST@InputTraceLogging@@SAXXZ
 */

void __fastcall CKstBase::Stop(HANDLE *this)
{
  const char *v2; // r9
  HANDLE v3; // rsi
  DWORD LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputTraceLogging::KST::DWM::SignalReset();
  if ( this[2] && this[2] != (HANDLE)-1LL )
  {
    if ( !SetEvent(this[4]) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9D8,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
        v2);
    }
    WaitForSingleObject(this[2], 0xFFFFFFFF);
    v3 = this[2];
    if ( v3 )
    {
      if ( v3 != (HANDLE)-1LL )
      {
        LastError = GetLastError();
        CloseHandle(v3);
        SetLastError(LastError);
      }
    }
    this[2] = 0LL;
  }
}
