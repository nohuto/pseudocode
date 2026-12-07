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

__int64 __fastcall CRotationMgr::QueryAutoRotationState(CRotationMgr *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // r8d
  __int64 result; // rax

  if ( *((_DWORD *)this + 7) )
  {
    (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 24LL))(this);
  }
  v5 = IsRemoteConnection((__int64)this, a2, a3, a4) ? 4 : 0;
  v6 = v5 | 1;
  if ( *((_DWORD *)this + 2) )
  {
    v6 = v5;
  }
  if ( *((_DWORD *)this + 9) || *((_DWORD *)this + 8) )
  {
    v6 |= 8u;
  }
  v7 = v6 | 0x10;
  if ( *((_DWORD *)this + 4) )
  {
    v7 = v6;
  }
  v8 = v7 | 0x40;
  if ( !*((_DWORD *)this + 5) )
  {
    v8 = v7;
  }
  v9 = v8 | 0x80;
  if ( !*((_DWORD *)this + 6) )
  {
    v9 = v8;
  }
  result = v9 | 0x20;
  if ( !*((_DWORD *)this + 7) )
  {
    return v9;
  }
  return result;
}
