/*
 * XREFs of ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x1801EEA54
 * Callers:
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801EF5A4 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x1801EFEA0 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::OnTimer(CAutoPlayHandlerChooser *this, int a2)
{
  int v2; // eax
  UINT_PTR v4; // rbp
  HWND v5; // rax

  v2 = *((_DWORD *)this + 80);
  v4 = a2;
  if ( v2 > 0 )
  {
    *((_DWORD *)this + 80) = v2 - 500;
  }
  else
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
    KillTimer(v5, v4);
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 200LL))(this, (unsigned int)v4);
  }
  return 1LL;
}
