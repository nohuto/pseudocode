/*
 * XREFs of ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ
 */

void __fastcall COperationStatusService::_OnGetMinMaxInfo(COperationStatusService *this, struct tagMINMAXINFO *a2)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rdi
  __int64 DesiredSize; // rbx
  int v8; // eax
  int v9; // edx
  int Width; // eax
  LONG v11; // edx
  int v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+5Ch] [rbp+14h]

  if ( a2 )
  {
    v2 = *((_QWORD *)this + 29);
    if ( v2 )
    {
      v5 = StrToID((__int64)L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(v2, v5);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      COperationStatusService::_CalculateTileToWindowAdjustment(this, (struct tagSIZE)&v12);
      v8 = COperationStatusService::_CalculateMinTileAreaHeight(this);
      v9 = v13;
      a2->ptMinTrackSize.y = v13 + v8;
      a2->ptMaxTrackSize.y = *(_DWORD *)(DesiredSize + 4) + v9;
      Width = DirectUI::Element::GetWidth(Descendent);
      v11 = Width + v12;
      a2->ptMaxTrackSize.x = Width + v12;
      a2->ptMinTrackSize.x = v11;
    }
  }
}
