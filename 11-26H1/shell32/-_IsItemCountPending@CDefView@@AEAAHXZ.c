/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800461D8
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003E460 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180046170 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180343EB0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180347808 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18034AE48 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800BE270 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return *((unsigned int *)this + 333);
  v2 = *((_QWORD *)this + 164);
  v8 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v2 )
    return *((unsigned int *)this + 333);
  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *, int *, int *))(*(_QWORD *)v2 + 32LL))(
         v2,
         1LL,
         1LL,
         &v8,
         &v6,
         &v7) < 0 )
    return *((unsigned int *)this + 333);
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
        TrackOperation(this, L"CountDone", 0LL, 0LL);
      }
    }
  }
  return v3;
}
