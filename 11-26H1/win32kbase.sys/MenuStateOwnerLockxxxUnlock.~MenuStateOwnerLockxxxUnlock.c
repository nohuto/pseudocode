/*
 * XREFs of ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(MenuStateOwnerLockxxxUnlock *this)
{
  __int64 v1; // rbx
  void (__fastcall *v2)(__int64); // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v2 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this) + 48) + 1328LL);
    if ( v2 )
    {
      v2(v1);
    }
  }
}
