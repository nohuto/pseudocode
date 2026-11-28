/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x18033F1C8
 * Callers:
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x180332BF0 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180337C00 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180340784 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803415C4 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x18033B6D8 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x18033BDD0 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1803413F4 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileSizeChange(DirectUI::Element **this)
{
  HWND HWND; // rax
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  COperationStatusService *v6; // rcx
  int cy; // ebx
  HWND v8; // rax
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  COperationStatusService::_SetDetailsButtonState((COperationStatusService *)this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
      if ( IsWindowVisible(HWND) )
      {
        v9 = 0;
        v10 = 0;
        v4 = StrToID(L"eltTileArea", v3);
        Descendent = DirectUI::Element::FindDescendent(this[29], v4);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(this, Descendent, &v10, &v9);
        if ( !*((_DWORD *)this + 60) )
          *((_DWORD *)this + 60) = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
        cy = v9;
        if ( (unsigned int)v9 > *((_DWORD *)this + 60) )
          cy = *((_DWORD *)this + 60);
        v8 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
        SetWindowPos(v8, 0LL, 0, 0, v10, cy, 0x16u);
      }
    }
  }
}
