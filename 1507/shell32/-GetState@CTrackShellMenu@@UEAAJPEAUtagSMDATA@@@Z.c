/*
 * XREFs of ?GetState@CTrackShellMenu@@UEAAJPEAUtagSMDATA@@@Z @ 0x180531B20
 * Callers:
 *     ?GetState@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@@Z @ 0x1801747F0 (-GetState@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::GetState(CTrackShellMenu *this, struct tagSMDATA *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagSMDATA *))(*(_QWORD *)v2 + 80LL))(*((_QWORD *)this + 5), a2);
  else
    return 2147500037LL;
}
