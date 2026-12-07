/*
 * XREFs of ?xxxRestoreSlateAutorotationPreferences@CRotationMgr@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PostShellHookMessagesEx
 */

void __fastcall CRotationMgr::xxxRestoreSlateAutorotationPreferences(CRotationMgr *this)
{
  __int64 v2; // r8
  __int64 v3; // r9

  if ( *((_DWORD *)this + 3) != *((_DWORD *)this + 2) )
  {
    (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 72LL))(this);
    PostShellHookMessagesEx((LastWokenThread *)0x32, *((int *)this + 2), v2, v3);
  }
}
