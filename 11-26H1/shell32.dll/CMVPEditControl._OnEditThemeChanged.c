/*
 * XREFs of ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 * Callees:
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CMVPEditControl::_OnEditThemeChanged(CMVPEditControl *this, HWND hwnd)
{
  void *v4; // rcx
  void *v5; // rcx
  DWORD *v6; // rdi
  HRESULT ThemeColor; // ebp
  void *v8; // rax
  void *v9; // rax
  struct _charrange v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = (void *)*((_QWORD *)this + 59);
  if ( v4 )
  {
    CloseThemeData(v4);
  }
  *((_QWORD *)this + 59) = OpenThemeData(hwnd, L"Edit");
  memset_0((char *)this + 480, 0, 0x5CuLL);
  v5 = (void *)*((_QWORD *)this + 59);
  if ( v5 )
  {
    v6 = (DWORD *)((char *)this + 468);
    ThemeColor = GetThemeColor(v5, 1, 8, 3803, (COLORREF *)this + 117);
    if ( GetThemeFont(*((HTHEME *)this + 59), 0LL, 1, 8, 210, (LOGFONTW *)((char *)this + 480)) < 0 )
    {
      v8 = (void *)SendMessageW(*((HWND *)this + 44), 0x31u, 0LL, 0LL);
      GetObjectW(v8, 92, (char *)this + 480);
    }
  }
  else
  {
    ThemeColor = -2147467259;
    v9 = (void *)SendMessageW(*((HWND *)this + 44), 0x31u, 0LL, 0LL);
    GetObjectW(v9, 92, (char *)this + 480);
    v6 = (DWORD *)((char *)this + 468);
  }
  *((_BYTE *)this + 500) = 0;
  if ( ThemeColor < 0 )
  {
    *v6 = GetSysColor(17);
  }
  if ( *((char *)this + 696) < 0 )
  {
    v10 = 0LL;
    CMVPEditControl::_GetRestorableSelection((HWND *)this, &v10);
    CMVPEditControl::_ProtectAndSelectPromptText(this);
    CMVPEditControl::_SetSelEx(this, &v10);
  }
}
