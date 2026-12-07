/*
 * XREFs of ?xxxSetAutoRotationState@CRotationMgr@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxSetSlateAutoRotationState@CRotationMgr@@QEAAJH@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CRotationMgr::xxxSetAutoRotationState(CRotationMgr *this, int a2)
{
  int v4; // ebx
  unsigned int v5; // eax

  v4 = (*(__int64 (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 72LL))(this);
  v5 = CRotationMgr::xxxSetSlateAutoRotationState(this, a2);
  if ( v4 >= 0 )
  {
    return v5;
  }
  return (unsigned int)v4;
}
