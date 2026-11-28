/*
 * XREFs of ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18033CEB0
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

void __fastcall COperationStatusService::_InitializeDisplayMode(
        DirectUI::Element **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v5; // bl
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"EnthusiastMode",
              a4,
              &v9) >= 0 )
    v5 = v9 != 0;
  v7 = StrToID(L"eltDisplayModeBtn", v6);
  Descendent = DirectUI::Element::FindDescendent(this[29], v7);
  DirectUI::Element::SetSelected(Descendent, v5);
  *((_BYTE *)this + 247) = v5;
}
