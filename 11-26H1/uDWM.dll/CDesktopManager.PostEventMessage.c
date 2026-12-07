/*
 * XREFs of ?PostEventMessage@CDesktopManager@@QEAAJI_K_J@Z
 * Callers:
 *     ?PostFlickFeedback@CDesktopManager@@QEAAJ_NI@Z
 *     ?PostKeystateFeedback@CDesktopManager@@QEAAJ_NK@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::PostEventMessage(HANDLE *this, UINT a2, WPARAM a3, LPARAM a4)
{
  signed __int32 v8; // ebx
  DWORD ThreadId; // eax
  signed __int32 LastError; // eax
  unsigned int v12; // [rsp+20h] [rbp-18h]

  if ( this[142] )
  {
    SetLastError(0);
    ThreadId = GetThreadId(this[142]);
    if ( PostThreadMessageW(ThreadId, a2, a3, a4) )
    {
      return 0;
    }
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
    }
    v12 = 2726;
    if ( v8 >= 0 )
    {
      v8 = -2003304445;
    }
  }
  else
  {
    v8 = -2147467259;
    v12 = 2723;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107380, 1LL, v8, v12, 0LL);
  return (unsigned int)v8;
}
