/*
 * XREFs of FindFirstChangeNotificationA @ 0x1800C17D0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     FindFirstChangeNotificationW @ 0x18006C5A0 (FindFirstChangeNotificationW.c)
 */

HANDLE __stdcall FindFirstChangeNotificationA(LPCSTR lpPathName, BOOL bWatchSubtree, DWORD dwNotifyFilter)
{
  HANDLE v6; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpPathName) )
    return (HANDLE)-1LL;
  v6 = FindFirstChangeNotificationW(UnicodeString.Buffer, bWatchSubtree, dwNotifyFilter);
  RtlFreeUnicodeString(&UnicodeString);
  return v6;
}
