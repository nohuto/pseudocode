/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180081F00
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081810 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180081E30 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18011EF00 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18027FC2C (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802888BC (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_IsItemCountPending(IUnknown *this)
{
  struct IUnknownVtbl *lpVtbl; // rsi
  BOOL v3; // eax
  struct IUnknownVtbl *v5; // rsi
  BOOL v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-20h] BYREF

  if ( !HIDWORD(this[155].lpVtbl) || !LODWORD(this[156].lpVtbl) )
  {
    lpVtbl = this[153].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, _BYTE *, BOOL *, _BYTE *))lpVtbl->QueryInterface
            + 4))(
             lpVtbl,
             1LL,
             1LL,
             v8,
             &v6,
             v7) >= 0 )
      {
        v3 = !v6;
        HIDWORD(this[155].lpVtbl) = v3;
        if ( v3 )
        {
          v5 = this[151].lpVtbl;
          if ( v5 )
          {
            if ( !(*((unsigned int (__fastcall **)(struct IUnknownVtbl *))v5->QueryInterface + 13))(this[151].lpVtbl) )
            {
              LODWORD(this[156].lpVtbl) = 1;
              TrackOperation(this, (__int64)L"CountDone", 0, 0);
            }
          }
        }
      }
    }
  }
  return HIDWORD(this[155].lpVtbl);
}
