/*
 * XREFs of ?_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802F7AFC
 * Callers:
 *     ?_HandlePressAndHoldGrow@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9148 (-_HandlePressAndHoldGrow@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ @ 0x1802F8DDC (-_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ.c)
 *     ?_GetTileContentOffset@CTileRearrangeEngine@@AEBA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F8E60 (-_GetTileContentOffset@CTileRearrangeEngine@@AEBA-AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeMultiTileAdornment@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FAA60 (-_InitializeMultiTileAdornment@CTileRearrangeEngine@@AEAAXXZ.c)
 */

void __fastcall CTileRearrangeEngine::_ApplyMultiTileAdornment(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        bool a3)
{
  DirectUI::Element *v6; // rbx
  __int64 v7; // rdi
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v11; // rcx
  DirectUI::Element *v12; // rdi
  int SecondaryRearrangingTileCount; // eax
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // edi
  DirectUI::Element *v17; // rbx
  int Width; // eax
  int v19; // edi
  _DWORD v20[2]; // [rsp+20h] [rbp-48h] BYREF
  wchar_t Buffer[12]; // [rsp+28h] [rbp-40h] BYREF

  CTileRearrangeEngine::_InitializeMultiTileAdornment((CTileRearrangeEngine *)this);
  v6 = this[71];
  if ( v6 && (int)CTileRearrangeEngine::_GetSecondaryRearrangingTileCount((CTileRearrangeEngine *)this) > 0 )
    DirectUI::Element::SetVisible(v6, a3);
  v7 = element_interface_cast<IGridElement>((__int64)a2);
  if ( this[71]
    && (int)CTileRearrangeEngine::_GetSecondaryRearrangingTileCount((CTileRearrangeEngine *)this) > 0
    && v7
    && !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 192LL))(v7) )
  {
    v8 = this[71];
    v9 = StrToID(L"TileCount");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    v12 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)Descendent);
    if ( v12 )
    {
      SecondaryRearrangingTileCount = CTileRearrangeEngine::_GetSecondaryRearrangingTileCount((CTileRearrangeEngine *)this);
      if ( !_ultow_s(SecondaryRearrangingTileCount + 1, Buffer, 0xAuLL, 10) )
        DirectUI::Element::SetContentString(v12, Buffer);
    }
    v14 = (int)(float)((float)((float)(int)CLauncherSettings::GetScaleFactorForPart(v11, 1) / 100.0)
                     * *((float *)this + 113));
    DirectUI::Element::SetWidth(this[71], v14);
    DirectUI::Element::SetHeight(this[71], v14);
    DirectUI::Element::SetWidth(v12, v14);
    DirectUI::Element::SetHeight(v12, v14);
    CTileRearrangeEngine::_GetTileContentOffset(v15, v20, a2);
    if ( (*(unsigned int (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[28] + 320LL))(this[28]) == 1 )
    {
      v16 = v20[0];
    }
    else
    {
      v17 = this[71];
      Width = DirectUI::Element::GetWidth(a2);
      v19 = Width - v20[0];
      v16 = v19 - DirectUI::Element::GetWidth(v17);
    }
    DirectUI::Element::SetX(this[71], v16);
    DirectUI::Element::SetY(this[71], v20[1]);
    DirectUI::Element::Add(a2, this[71]);
  }
}
