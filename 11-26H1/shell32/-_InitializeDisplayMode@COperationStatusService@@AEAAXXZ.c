/*
 * XREFs of ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1803FAFB4
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8AF4 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

void __fastcall COperationStatusService::_InitializeDisplayMode(COperationStatusService *this)
{
  bool v2; // di
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  v2 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"EnthusiastMode",
              0,
              &v6) >= 0 )
    v2 = v6 != 0;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v4 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  DirectUI::Element::SetSelected(Descendent, v2);
  *((_BYTE *)this + 247) = v2;
}
