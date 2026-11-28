/*
 * XREFs of ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1802FE8CC
 * Callers:
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802FECD0 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A1F0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804447EC (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x180444BA8 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

LRESULT __fastcall CTextPropertyControl::_subclassProc(
        CTextPropertyControl *this,
        HWND hWnd,
        UINT uMsg,
        unsigned __int64 a4,
        LPARAM lParam)
{
  HWND v9; // rdx
  int v10; // r9d
  __int64 v12; // r8
  LONG WindowLongW; // eax
  LONG v14; // r8d
  unsigned int SecuritySet; // [rsp+20h] [rbp-68h]
  void *v16; // [rsp+40h] [rbp-48h] BYREF

  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(this, hWnd, uMsg, a4, lParam, (__int64 *)&v16) )
    return (LRESULT)v16;
  if ( uMsg > 0x100 )
  {
    if ( uMsg != 257 )
    {
      if ( uMsg == 258 )
        goto LABEL_35;
      if ( uMsg != 261 )
      {
        if ( uMsg != 262 && uMsg != 265 )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
LABEL_35:
        if ( !*((_DWORD *)this + 92) )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        return 0LL;
      }
    }
    if ( !*((_DWORD *)this + 92) )
      return DefSubclassProc(hWnd, uMsg, a4, lParam);
    *((_DWORD *)this + 92) = 0;
    return 0LL;
  }
  if ( uMsg != 256 )
  {
    switch ( uMsg )
    {
      case 2u:
        RemoveWindowSubclass(hWnd, CTextPropertyControl::s_subclassProc, 0x100uLL);
        *((_QWORD *)this + 15) = 0LL;
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
      case 5u:
        WindowLongW = GetWindowLongW(hWnd, -16);
        if ( *((_DWORD *)this + 90) )
          v14 = WindowLongW & 0xEFDFEF7B | 0x10201004;
        else
          v14 = WindowLongW & 0xEFDFEF7B | 0x10000080;
        if ( v14 != WindowLongW )
        {
          SetWindowLongW(hWnd, -16, v14);
          SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x37u);
          SendMessageW(hWnd, 0xB7u, 0LL, 0LL);
        }
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
      case 7u:
        if ( *((_DWORD *)this + 88) )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        CPropertyControlBase::QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, &v16);
        v12 = 1LL;
        break;
      case 8u:
        if ( *((_DWORD *)this + 88) || a4 == *((_QWORD *)this + 14) )
          return DefSubclassProc(hWnd, uMsg, a4, lParam);
        CPropertyControlBase::QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, &v16);
        v12 = 0LL;
        break;
      case 0x87u:
        return 4LL;
      default:
        return DefSubclassProc(hWnd, uMsg, a4, lParam);
    }
    IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v16, v12);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    return DefSubclassProc(hWnd, uMsg, a4, lParam);
  }
  if ( *((_DWORD *)this + 89) && a4 == 13 && GetKeyState(16) < 0
    || !CPropertyControlBase::OnActiveKeyDown(this, v9, a4, v10, SecuritySet) )
  {
    return DefSubclassProc(hWnd, uMsg, a4, lParam);
  }
  *((_DWORD *)this + 92) = 1;
  return 0LL;
}
