/*
 * XREFs of ??1?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@QEAA@XZ @ 0x1801E2AE4
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$0 @ 0x1801E7F20 (_CBrokeredLauncher--CLaunchHelper--_GetSelectedIDListArrayForFolderLaunch_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor$4 @ 0x1801E8303 (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--dtor$4.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAXPEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@0@Z @ 0x1801E72D4 (-_Destroy@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator@V-.c)
 */

void __fastcall std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
