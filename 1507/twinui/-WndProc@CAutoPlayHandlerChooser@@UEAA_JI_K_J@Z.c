/*
 * XREFs of ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x1801EFEA0
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801F4330 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x1801EEA54 (-OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z.c)
 */

LRESULT __fastcall CAutoPlayHandlerChooser::WndProc(CAutoPlayHandlerChooser *this, __int64 a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbp
  UINT v7; // r14d
  __int64 v8; // rax
  HWND v9; // rax

  v4 = 0LL;
  v7 = a2;
  switch ( (_DWORD)a2 )
  {
    case 0x113:
      return CAutoPlayHandlerChooser::OnTimer(this, a3);
    case 0x406:
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 80LL))(this);
      return v4;
    case 0x407:
      LOBYTE(a2) = a3 == 1;
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, __int64))(*(_QWORD *)this + 72LL))(this, a2);
      break;
    default:
      v8 = *(_QWORD *)this;
      if ( (_DWORD)a2 != 1032 )
      {
        v9 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(v8 + 272))(this);
        return DefWindowProcW(v9, v7, a3, a4);
      }
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(v8 + 152))(this);
      break;
  }
  return v4;
}
