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

void __fastcall CRotationMgr::RotationLockTogglePressed(CRotationMgr *this, __int64 a2)
{
  BOOL v3; // ebx

  if ( (unsigned int)CRotationMgr::QueryAutoRotationState(this, a2) <= 1 )
  {
    v3 = *((_DWORD *)this + 2) == 0;
    (*(void (__fastcall **)(CRotationMgr *, bool))(*(_QWORD *)this + 72LL))(this, *((_DWORD *)this + 2) == 0);
    CRotationMgr::xxxSetSlateAutoRotationState(this, v3);
    PostShellHookMessagesEx((LastWokenThread *)0x32, *((int *)this + 2));
  }
}
