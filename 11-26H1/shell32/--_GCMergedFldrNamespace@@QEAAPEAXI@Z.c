/*
 * XREFs of ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1800733A0
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180073060 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z @ 0x18019C7A0 (-_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z.c)
 * Callees:
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1800735F0 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CMergedFldrNamespace *__fastcall CMergedFldrNamespace::`scalar deleting destructor'(CMergedFldrNamespace *this)
{
  CMergedFldrNamespace::_ReleaseNamespace(this);
  operator delete(this, (const struct std::nothrow_t *)0x450);
  return this;
}
