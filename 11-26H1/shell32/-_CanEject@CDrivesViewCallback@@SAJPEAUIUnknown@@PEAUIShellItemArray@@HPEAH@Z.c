/*
 * XREFs of ?_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18049FA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::_CanEject(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  return CDrivesViewCallback::_CheckMountPointTasks(a2, 0LL, a4);
}
