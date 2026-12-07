/*
 * XREFs of ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ??1CStatusBarModuleInner@@UEAA@XZ
 *     ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z
 * Callees:
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(CStatusBarModuleInner *this)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx

  v1 = (_QWORD *)((char *)this + 296);
  v3 = *((_QWORD *)this + 37);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
    if ( v1 )
    {
      if ( *v1 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 16LL))(*v1);
      }
      *v1 = 0LL;
    }
    CStatusBarModuleInner::_TrackFetchProperties((__int64)this, 1u);
  }
}
