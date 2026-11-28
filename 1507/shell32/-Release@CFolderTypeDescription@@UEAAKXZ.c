/*
 * XREFs of ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180065A40
 * Callers:
 *     GetLayoutDefinitionFromItem @ 0x180061C4C (GetLayoutDefinitionFromItem.c)
 *     ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180063638 (-_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ??$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af933d84f26262bbe77572976ac_@@@Z @ 0x180064F04 (--$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af9.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180065118 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180080A84 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800F6D7C (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?Release@CFolderTypeDescription@@W7EAAKXZ @ 0x180166100 (-Release@CFolderTypeDescription@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18020683C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
    *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
    CFolderTypeDescription::_Reset(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
