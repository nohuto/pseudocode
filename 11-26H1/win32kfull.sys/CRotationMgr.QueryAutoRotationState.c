/*
 * XREFs of ?QueryAutoRotationState@CRotationMgr@@QEAA?AW4tagAR_STATE@@XZ
 * Callers:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RotationLockTogglePressed@CRotationMgr@@UEAAXXZ
 *     QueryAutoRotationState
 * Callees:
 *     _guard_dispatch_icall
 *     IsRemoteConnection
 */

__int64 __fastcall CRotationMgr::QueryAutoRotationState(CRotationMgr *this, __int64 a2)
{
  int v3; // ecx
  int v4; // edx
  int v5; // ecx
  int v6; // edx
  unsigned int v7; // r8d
  __int64 result; // rax

  if ( *((_DWORD *)this + 7) )
  {
    (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 24LL))(this);
  }
  v3 = IsRemoteConnection((__int64)this, a2) ? 4 : 0;
  v4 = v3 | 1;
  if ( *((_DWORD *)this + 2) )
  {
    v4 = v3;
  }
  if ( *((_DWORD *)this + 9) || *((_DWORD *)this + 8) )
  {
    v4 |= 8u;
  }
  v5 = v4 | 0x10;
  if ( *((_DWORD *)this + 4) )
  {
    v5 = v4;
  }
  v6 = v5 | 0x40;
  if ( !*((_DWORD *)this + 5) )
  {
    v6 = v5;
  }
  v7 = v6 | 0x80;
  if ( !*((_DWORD *)this + 6) )
  {
    v7 = v6;
  }
  result = v7 | 0x20;
  if ( !*((_DWORD *)this + 7) )
  {
    return v7;
  }
  return result;
}
