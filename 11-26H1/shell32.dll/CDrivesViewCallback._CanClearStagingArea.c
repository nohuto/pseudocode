/*
 * XREFs of ?_CanClearStagingArea@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 */

__int64 __fastcall CDrivesViewCallback::_CanClearStagingArea(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  return CDrivesViewCallback::_CheckBurnTasks(a2, 3, a4);
}
