/*
 * XREFs of ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 * Callers:
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 *     ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     _lambda_4564511ce45ced87c482b72ba2c44d94_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellWindowManagement::GetShellSpecialWindow(__int64 a1, int a2)
{
  if ( !a2 )
  {
    return *(_QWORD *)(a1 + 5448);
  }
  if ( a2 == 1 )
  {
    return tagUNIQUE_WINDOW_HANDLE::Get(a1 + 5496);
  }
  return 0LL;
}
