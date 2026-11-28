/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$5 @ 0x1801E7F79
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>::~unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>((void **)(a2 + 64));
}
