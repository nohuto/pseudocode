/*
 * XREFs of ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1801115A4
 * Callers:
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1801116DC (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCommandModuleInner::_StartRefreshEvent(IUnknown **this)
{
  void **v1; // rbx

  v1 = (void **)(this + 34);
  if ( !this[34] )
    IUnknown_QueryService(this[26], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, v1);
  if ( *v1 )
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)*v1 + 24LL))(
      *v1,
      L"FolderBandModuleInner",
      0LL,
      0LL);
}
