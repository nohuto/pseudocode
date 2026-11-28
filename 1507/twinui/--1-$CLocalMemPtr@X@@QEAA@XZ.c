/*
 * XREFs of ??1?$CLocalMemPtr@X@@QEAA@XZ @ 0x1801E29B0
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$0 @ 0x1801E879E (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller_::_1_::dtor$1 @ 0x1801E87AA (_CBrokeredLauncher--CLaunchHelper--_IsFileOwnedByTrustedInstaller_--_1_--dtor$1.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x180464DA0 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLocalMemPtr<void>::~CLocalMemPtr<void>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
