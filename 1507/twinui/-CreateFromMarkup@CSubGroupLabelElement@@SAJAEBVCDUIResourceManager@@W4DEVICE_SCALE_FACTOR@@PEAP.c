/*
 * XREFs of ?CreateFromMarkup@CSubGroupLabelElement@@SAJAEBVCDUIResourceManager@@W4DEVICE_SCALE_FACTOR@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EC734
 * Callers:
 *     ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20 (-UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z.c)
 * Callees:
 *     ?GetShowMoreAPVApps@CLauncherSettings@@QEAA_NXZ @ 0x1801205BC (-GetShowMoreAPVApps@CLauncherSettings@@QEAA_NXZ.c)
 *     ??$CreateElementFromMarkup@VCSubGroupLabelElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSubGroupLabelElement@@@Z @ 0x1802EC294 (--$CreateElementFromMarkup@VCSubGroupLabelElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@.c)
 *     ?SetDenseAPV@CSubGroupLabelElementText@@QEAAJ_N@Z @ 0x1802ED03C (-SetDenseAPV@CSubGroupLabelElementText@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CSubGroupLabelElement::CreateFromMarkup(
        const struct CDUIResourceManager *a1,
        __int64 a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebp
  int v5; // edi
  struct DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  CSubGroupLabelElementText *Descendent; // rbx
  CLauncherSettings *v9; // rcx
  bool ShowMoreAPVApps; // al
  struct DirectUI::Element *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = a1;
  *a3 = 0LL;
  v4 = a2;
  v5 = DuiExtensions::CreateElementFromMarkup<CSubGroupLabelElement>(
         (__int64)a1,
         a2,
         (struct DirectUI::Element *)a3,
         &v12);
  if ( v5 < 0 )
  {
    if ( v12 )
      DirectUI::Element::Destroy(v12, 0);
  }
  else
  {
    v6 = v12;
    *a3 = v12;
    *((_DWORD *)v6 + 110) = v4;
    v7 = StrToID(L"SubGroupLabelText");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    ShowMoreAPVApps = CLauncherSettings::GetShowMoreAPVApps(v9);
    CSubGroupLabelElementText::SetDenseAPV(Descendent, ShowMoreAPVApps);
  }
  return (unsigned int)v5;
}
