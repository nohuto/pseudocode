/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ
 * Callers:
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_IsItemCountPending(CDefView *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+44h] [rbp-24h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 333) && *((_DWORD *)this + 334) )
  {
    return *((unsigned int *)this + 333);
  }
  v2 = *((_QWORD *)this + 164);
  v8 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v2 )
  {
    return *((unsigned int *)this + 333);
  }
  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *, int *, int *))(*(_QWORD *)v2 + 32LL))(
         v2,
         1LL,
         1LL,
         &v8,
         &v6,
         &v7) < 0 )
  {
    return *((unsigned int *)this + 333);
  }
  if ( v6 == 1 )
  {
    return 0;
  }
  else
  {
    v5 = *((_QWORD *)this + 162);
    if ( v5 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5) )
      {
        *((_DWORD *)this + 334) = 1;
        TrackOperation((IUnknown *)this, (__int64)L"CountDone", 0, 0);
      }
    }
  }
  return v3;
}
