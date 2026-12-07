/*
 * XREFs of ?DetachPrepareForDestroy@MenuStateOwnerLockxxxUnlock@@QEAAXXZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall MenuStateOwnerLockxxxUnlock::DetachPrepareForDestroy(MenuStateOwnerLockxxxUnlock *this)
{
  if ( *(_QWORD *)this )
  {
    *(_DWORD *)(*(_QWORD *)this + 40LL) = 0;
    *(_QWORD *)this = 0LL;
  }
}
