/*
 * XREFs of ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z
 * Callers:
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GetDDEAppFlagsFromWindow(HWND hWnd)
{
  unsigned int v1; // edi
  unsigned int i; // ebp
  WCHAR ClassName[264]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp-238h] BYREF

  v1 = 0;
  if ( hWnd && !(unsigned int)Window_IsLFNAware((__int64)hWnd) )
  {
    memset_0(ClassName, 0, 0x208uLL);
    GetClassNameW(hWnd, ClassName, 260);
    for ( i = 0; i < 0xC; ++i )
    {
      if ( !lstrcmpW(ClassName, (&off_180626170)[3 * (int)i]) )
      {
        if ( !*(&off_180626170 + 3 * (int)i + 1)
          || (GetWindowTextW(hWnd, String, 260), !lstrcmpW(String, *(&off_180626170 + 3 * (int)i + 1))) )
        {
          v1 = (unsigned int)(&off_180626170)[3 * (int)i + 1];
        }
      }
    }
  }
  return v1;
}
