/*
 * XREFs of ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800A1AD0
 * Callers:
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x18009EB18 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800C1198 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     wil::details::ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___::_ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___ @ 0x18022DAAC (wil--details--ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___--_ScopeExitFn__lambda_ef54.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::_ReleaseItem(void *p, void *pData)
{
  HKEY v3; // rcx
  void *v4; // rcx

  v3 = (HKEY)*((_QWORD *)p + 1);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)p + 1) = 0LL;
  }
  v4 = (void *)*((_QWORD *)p + 19);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)p + 19) = 0LL;
  }
  IUnknown_SetSite(*((IUnknown **)p + 18), 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 18);
  IUnknown_SetSite(*((IUnknown **)p + 22), 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)p);
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 23);
  return 1LL;
}
