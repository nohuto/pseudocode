/*
 * XREFs of ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x18033E47C
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1803347F0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_OnExitSizeMove(COperationStatusService *this)
{
  HWND HWND; // rax
  int v3; // r9d
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 245) )
  {
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    GetWindowRect(HWND, &Rect);
    v3 = Rect.bottom - Rect.top;
    *((_DWORD *)this + 60) = Rect.bottom - Rect.top;
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
      L"MaxWindowHeight",
      v3);
  }
  *((_WORD *)this + 122) = 0;
}
