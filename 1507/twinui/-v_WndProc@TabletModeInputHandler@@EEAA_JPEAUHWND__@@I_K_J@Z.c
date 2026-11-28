/*
 * XREFs of ?v_WndProc@TabletModeInputHandler@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CE040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __fastcall TabletModeInputHandler::v_WndProc(
        TabletModeInputHandler *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  char v10; // r14
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+54h] [rbp+Ch]

  v5 = *((_QWORD *)this + 2);
  v6 = 0LL;
  v10 = 0;
  if ( !v5 )
    return DefWindowProcW(*((HWND *)this + 1), a3, a4, lParam);
  switch ( a3 )
  {
    case 0x100u:
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 56LL))(*((_QWORD *)this + 2), (unsigned int)a4);
      break;
    case 0x101u:
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(*((_QWORD *)this + 2), (unsigned int)a4);
      return DefWindowProcW(*((HWND *)this + 1), a3, a4, lParam);
    case 0x200u:
      v12 = (__int16)lParam;
      v13 = SWORD1(lParam);
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 32LL))(v5, 0LL, &v12);
      return v6;
    case 0x201u:
      v12 = (__int16)lParam;
      v13 = SWORD1(lParam);
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 24LL))(v5, 0LL, &v12);
      return v6;
    case 0x202u:
      v12 = (__int16)lParam;
      v13 = SWORD1(lParam);
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, &v12);
      return v6;
    case 0x215u:
      (*(void (__fastcall **)(_QWORD, HWND))(*(_QWORD *)v5 + 72LL))(*((_QWORD *)this + 2), a2);
      v10 = 1;
      break;
  }
  if ( !v10 )
    return DefWindowProcW(*((HWND *)this + 1), a3, a4, lParam);
  return v6;
}
