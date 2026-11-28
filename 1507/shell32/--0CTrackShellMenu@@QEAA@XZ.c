/*
 * XREFs of ??0CTrackShellMenu@@QEAA@XZ @ 0x1805316E0
 * Callers:
 *     CTrackShellMenu_CreateInstance @ 0x1805328A0 (CTrackShellMenu_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::CTrackShellMenu(CTrackShellMenu *this)
{
  _QWORD *v1; // rdi

  *((_QWORD *)this + 6) = 0LL;
  v1 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CTrackShellMenu::`vftable'{for `ITrackShellMenu'};
  *((_QWORD *)this + 1) = &CTrackShellMenu::`vftable'{for `IShellMenu2'};
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 2) = &CTrackShellMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 3) = &CTrackShellMenu::`vftable'{for `IServiceProvider'};
  if ( CoCreateInstance(&CLSID_MenuBand, 0LL, 1u, &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0, (LPVOID *)this + 5) >= 0 )
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v1)(
      *v1,
      &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
      (char *)this + 48);
  return this;
}
