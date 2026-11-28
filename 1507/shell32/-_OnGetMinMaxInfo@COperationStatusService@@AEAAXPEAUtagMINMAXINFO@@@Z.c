/*
 * XREFs of ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x18033E50C
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1803347F0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ @ 0x180337FBC (-_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1803383E8 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall COperationStatusService::_OnGetMinMaxInfo(DirectUI::Element **this, struct tagMINMAXINFO *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  LONG v11; // eax
  int v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+3Ch] [rbp+14h]

  if ( a2 )
  {
    if ( this[29] )
    {
      v4 = StrToID(L"eltTileArea", a2);
      Descendent = DirectUI::Element::FindDescendent(this[29], v4);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      COperationStatusService::_CalculateTileToWindowAdjustment(this, &v12);
      v8 = COperationStatusService::_CalculateMinTileAreaHeight(this, v7);
      v9 = v13;
      a2->ptMinTrackSize.y = v13 + v8;
      a2->ptMaxTrackSize.y = DesiredSize->cy + v9;
      DirectUI::Element::GetWidth(Descendent);
      v11 = v12 + v10;
      a2->ptMaxTrackSize.x = v11;
      a2->ptMinTrackSize.x = v11;
    }
  }
}
