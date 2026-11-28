/*
 * XREFs of ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1802C0834
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802C08D0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C0A20 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z @ 0x1802C5700 (-_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1802C6FE4 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 */

CMergedFldrNamespace *__fastcall CMergedFldrNamespace::`scalar deleting destructor'(CMergedFldrNamespace *this)
{
  CMergedFldrNamespace::_ReleaseNamespace(this);
  CZeroInitNew::operator delete(this);
  return this;
}
