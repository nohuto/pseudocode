/*
 * XREFs of ?SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180532250
 * Callers:
 *     ?SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1801748A0 (-SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180531E20 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::SetMenu(CTrackShellMenu *this, HMENU a2, HWND a3, unsigned int a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, HMENU, HWND, _QWORD))(*(_QWORD *)v4 + 56LL))(
             *((_QWORD *)this + 5),
             a2,
             a3,
             a4);
  else
    return 2147500037LL;
}
