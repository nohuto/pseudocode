/*
 * XREFs of ?SetTheme@CTrackShellMenu@@UEAAJPEBG@Z @ 0x180532780
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::SetTheme(CTrackShellMenu *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(*(_QWORD *)v2 + 128LL))(
             *((_QWORD *)this + 5),
             a2);
  else
    return 2147500033LL;
}
