/*
 * XREFs of ?_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_METRICS@@PEA_N@Z @ 0x18035B038
 * Callers:
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?IsShowingUI@CStatusTextWrapper@@QEBA_NXZ @ 0x1803592B8 (-IsShowingUI@CStatusTextWrapper@@QEBA_NXZ.c)
 *     ?UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@AEBUELEMENT_RECT@@@Z @ 0x18036B374 (-UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@.c)
 *     ?s_GetStateTextResourceId@CStatusTextWrapper@@CAIW4TILE_INSTALLSTATE@@W4TILE_STATE@@@Z @ 0x18036B564 (-s_GetStateTextResourceId@CStatusTextWrapper@@CAIW4TILE_INSTALLSTATE@@W4TILE_STATE@@@Z.c)
 */

__int64 __fastcall CGridListTileElement::_UpdateStatusText(
        DirectUI::Element **this,
        const struct TILE_COMMON_TRAITS *a2,
        const enum TILE_STATE *a3,
        const struct TILE_METRICS *a4,
        bool *a5)
{
  DirectUI::Element **v5; // r14
  char IsShowingUI; // r12
  __int64 v11; // rcx
  struct DirectUI::Element *v12; // rbx
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v14; // r8
  int updated; // edi
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v18; // rbp
  struct DirectUI::Element *v19; // rbx
  struct DirectUI::Element *v21; // [rsp+60h] [rbp+8h] BYREF

  v5 = this + 98;
  IsShowingUI = CStatusTextWrapper::IsShowingUI(this + 98);
  if ( (unsigned int)CStatusTextWrapper::s_GetStateTextResourceId(*((unsigned int *)a2 + 11), *(unsigned int *)a3) )
  {
    if ( !this[71] )
    {
      v21 = 0LL;
      v12 = this[69];
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v11, 0);
      updated = CTileUIFactory::CreateScaledElement(
                  ScaleFactorForPart,
                  L"GridTileNameAndStatusContainer",
                  v14,
                  v12,
                  0LL,
                  &v21);
      if ( updated < 0 )
        goto LABEL_16;
      updated = DirectUI::Element::Add(this[69], v21);
      if ( updated < 0 )
        goto LABEL_16;
      updated = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 70), v21);
      if ( updated < 0 )
        goto LABEL_16;
    }
  }
  updated = CStatusTextWrapper::UpdateStatus(v5, this[71], *((unsigned int *)a2 + 11), *(unsigned int *)a3);
  if ( updated < 0 || !this[71] )
    goto LABEL_16;
  v16 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v16);
  v18 = Descendent;
  if ( Descendent )
  {
    v19 = this[71];
    if ( DirectUI::Element::GetParent(Descendent) != v19 )
    {
      updated = DirectUI::Element::Remove(this[69], v18);
      if ( updated < 0 )
        goto LABEL_16;
      updated = DirectUI::Element::Add(this[71], v18);
      if ( updated < 0 )
      {
        DirectUI::Element::Destroy(v18, 1);
        goto LABEL_16;
      }
      updated = DirectUI::Element::SetClass(v18, L"DisplayNameWithinContainerStyle");
    }
  }
  if ( updated >= 0 )
    updated = DirectUI::Element::SetPadding(this[71], *((_DWORD *)a4 + 10), *((_DWORD *)a4 + 11), 0, 0);
LABEL_16:
  if ( CStatusTextWrapper::IsShowingUI(v5) || IsShowingUI )
    *a5 = 1;
  return (unsigned int)updated;
}
