/*
 * XREFs of ?GetSubMenu@CTrackShellMenu@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180531B70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::GetSubMenu(
        CTrackShellMenu *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v4 + 96LL))(
             *((_QWORD *)this + 5),
             a2,
             a3,
             a4);
  else
    return 2147500033LL;
}
