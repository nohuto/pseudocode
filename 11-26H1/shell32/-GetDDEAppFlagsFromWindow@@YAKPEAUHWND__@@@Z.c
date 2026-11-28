/*
 * XREFs of ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804DE648
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804DD4B8 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804E010C (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804E02B0 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall GetDDEAppFlagsFromWindow(HWND hWnd)
{
  unsigned int v1; // edi
  unsigned int i; // ebp
  WCHAR ClassName[264]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp-238h] BYREF

  v1 = 0;
  if ( hWnd && !Window_IsLFNAware(hWnd) )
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
