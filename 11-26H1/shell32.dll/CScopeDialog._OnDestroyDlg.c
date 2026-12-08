/*
 * XREFs of ?_OnDestroyDlg@CScopeDialog@@AEAAXXZ
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScopeDialog::_OnDestroyDlg(CScopeDialog *this)
{
  IUnknown *v2; // rcx
  IUnknown *v3; // rcx

  LocalFree(*((HLOCAL *)this + 24));
  LocalFree(*((HLOCAL *)this + 25));
  LocalFree(*((HLOCAL *)this + 26));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 15);
  v2 = (IUnknown *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
    *((_QWORD *)this + 7) = 0LL;
  }
  v3 = (IUnknown *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
      *((_QWORD *)this + 8),
      *((unsigned int *)this + 32));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 16LL))(*((_QWORD *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
}
