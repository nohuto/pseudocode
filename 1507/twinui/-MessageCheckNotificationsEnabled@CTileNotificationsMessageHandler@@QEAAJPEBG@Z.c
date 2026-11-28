/*
 * XREFs of ?MessageCheckNotificationsEnabled@CTileNotificationsMessageHandler@@QEAAJPEBG@Z @ 0x18033E5BC
 * Callers:
 *     ?BeginCheckNotificationsEnabled@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D0D0 (-BeginCheckNotificationsEnabled@CTileNotifications@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::MessageCheckNotificationsEnabled(HWND *this, const WCHAR *a2)
{
  HRESULT Error; // ebx
  LPWSTR ppwsz; // [rsp+40h] [rbp+18h] BYREF

  ppwsz = 0LL;
  Error = SHStrDupW(a2, &ppwsz);
  if ( Error < 0 )
    goto LABEL_5;
  if ( !PostMessageW(this[2], 0x407u, (WPARAM)ppwsz, 0LL) )
  {
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      return (unsigned int)Error;
LABEL_5:
    CoTaskMemFree(ppwsz);
    return (unsigned int)Error;
  }
  return 0;
}
