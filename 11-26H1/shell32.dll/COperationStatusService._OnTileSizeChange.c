/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ
 * Callees:
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ
 */

void __fastcall COperationStatusService::_OnTileSizeChange(COperationStatusService *this)
{
  HWND HWND; // rax
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rdi
  __int64 DesiredSize; // rbx
  unsigned int v7; // ebp
  int Width; // eax
  COperationStatusService *v9; // rcx
  unsigned int cy; // ebx
  int v11; // edi
  HWND v12; // rax
  int v13; // [rsp+70h] [rbp+8h] BYREF
  int v14; // [rsp+74h] [rbp+Ch]

  COperationStatusService::_SetDetailsButtonState(this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      if ( IsWindowVisible(HWND) )
      {
        v3 = *((_QWORD *)this + 29);
        v4 = StrToID((__int64)L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
        COperationStatusService::_CalculateTileToWindowAdjustment(this, (struct tagSIZE)&v13);
        v7 = v14 + *(_DWORD *)(DesiredSize + 4);
        Width = DirectUI::Element::GetWidth(Descendent);
        cy = *((_DWORD *)this + 60);
        v11 = Width + v13;
        if ( !cy )
        {
          cy = COperationStatusService::_GetWindowHeightRegistrySetting(v9);
          *((_DWORD *)this + 60) = cy;
        }
        if ( v7 <= cy )
        {
          cy = v7;
        }
        v12 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
        SetWindowPos(v12, 0LL, 0, 0, v11, cy, 0x16u);
      }
    }
  }
}
