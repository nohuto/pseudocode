/*
 * XREFs of ?InvalidateItem@CTrackShellMenu@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180531D00
 * Callers:
 *     ?InvalidateItem@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@K@Z @ 0x180174810 (-InvalidateItem@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::InvalidateItem(CTrackShellMenu *this, struct tagSMDATA *a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagSMDATA *, _QWORD))(*(_QWORD *)v3 + 72LL))(
             *((_QWORD *)this + 5),
             a2,
             a3);
  else
    return 2147500037LL;
}
