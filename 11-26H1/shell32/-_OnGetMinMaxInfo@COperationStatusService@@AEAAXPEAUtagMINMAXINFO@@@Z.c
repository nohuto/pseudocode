/*
 * XREFs of ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x1800BB9AC
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1800B92F0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1800BBA58 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 *     ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ @ 0x1800BBC78 (-_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ.c)
 */

void __fastcall COperationStatusService::_OnGetMinMaxInfo(COperationStatusService *this, struct tagMINMAXINFO *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  int Width; // eax
  int v9; // [rsp+58h] [rbp+10h]
  int v10; // [rsp+5Ch] [rbp+14h]

  if ( a2 )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 29);
    if ( v2 )
    {
      v5 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(v2, v5);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      COperationStatusService::_CalculateTileToWindowAdjustment(this);
      a2->ptMinTrackSize.y = v10 + COperationStatusService::_CalculateMinTileAreaHeight(this);
      a2->ptMaxTrackSize.y = DesiredSize->cy + v10;
      Width = DirectUI::Element::GetWidth(Descendent);
      a2->ptMaxTrackSize.x = Width + v9;
      a2->ptMinTrackSize.x = Width + v9;
    }
  }
}
