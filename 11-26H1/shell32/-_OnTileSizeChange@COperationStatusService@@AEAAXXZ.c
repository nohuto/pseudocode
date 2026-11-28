/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1800BADF0
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8AF4 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8D50 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1800B9604 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x1800BADE0 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803FDA90 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1800BAF10 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1800BBA58 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1803FA158 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 */

void __fastcall COperationStatusService::_OnTileSizeChange(COperationStatusService *this)
{
  HWND HWND; // rax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  unsigned int v7; // ebp
  int Width; // eax
  COperationStatusService *v9; // rcx
  unsigned int cy; // ebx
  int v11; // edi
  HWND v12; // rax
  int v13; // [rsp+70h] [rbp+8h]
  int v14; // [rsp+74h] [rbp+Ch]

  COperationStatusService::_SetDetailsButtonState(this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      if ( IsWindowVisible(HWND) )
      {
        v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v4 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
        COperationStatusService::_CalculateTileToWindowAdjustment(this);
        v7 = v14 + DesiredSize->cy;
        Width = DirectUI::Element::GetWidth(Descendent);
        cy = *((_DWORD *)this + 60);
        v11 = Width + v13;
        if ( !cy )
        {
          cy = COperationStatusService::_GetWindowHeightRegistrySetting(v9);
          *((_DWORD *)this + 60) = cy;
        }
        if ( v7 <= cy )
          cy = v7;
        v12 = DirectUI::NativeHWNDHost::GetHWND(this);
        SetWindowPos(v12, 0LL, 0, 0, v11, cy, 0x16u);
      }
    }
  }
}
