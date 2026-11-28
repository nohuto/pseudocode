/*
 * XREFs of LocalFree_0 @ 0x180157590
 * Callers:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x18057F374 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18057F4F4 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18057F71C (-SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x18057F830 (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057F9EC (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180582F9C (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18058358C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x180583C44 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x180583CE4 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
