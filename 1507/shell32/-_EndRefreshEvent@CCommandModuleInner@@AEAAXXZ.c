/*
 * XREFs of ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x180111558
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180096484 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180096B70 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800BDB20 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCommandModuleInner::_EndRefreshEvent(CCommandModuleInner *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 34);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v1 + 24LL))(
      *((_QWORD *)this + 34),
      L"FolderBandModuleInner",
      0LL,
      1LL);
}
