/*
 * XREFs of ?RotationLockTogglePressed@CRotationMgr@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryAutoRotationState@CRotationMgr@@QEAA?AW4tagAR_STATE@@XZ
 *     ?xxxSetSlateAutoRotationState@CRotationMgr@@QEAAJH@Z
 *     _guard_dispatch_icall
 *     PostShellHookMessagesEx
 */

void __fastcall CRotationMgr::RotationLockTogglePressed(CRotationMgr *this, __int64 a2, __int64 a3, __int64 a4)
{
  BOOL v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( (unsigned int)CRotationMgr::QueryAutoRotationState(this, a2, a3, a4) <= 1 )
  {
    v5 = *((_DWORD *)this + 2) == 0;
    (*(void (__fastcall **)(CRotationMgr *, bool))(*(_QWORD *)this + 72LL))(this, *((_DWORD *)this + 2) == 0);
    CRotationMgr::xxxSetSlateAutoRotationState(this, v5);
    PostShellHookMessagesEx((LastWokenThread *)0x32, *((int *)this + 2), v6, v7);
  }
}
