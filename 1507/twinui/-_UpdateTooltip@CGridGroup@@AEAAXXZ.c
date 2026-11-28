/*
 * XREFs of ?_UpdateTooltip@CGridGroup@@AEAAXXZ @ 0x1802EA6FC
 * Callers:
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z @ 0x1802E9890 (-_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z @ 0x1802E50F8 (--$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetGroupName@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E69D8 (-GetGroupName@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?_UpdateTowerTooltip@CGridGroup@@AEAAXPEBG@Z @ 0x1802EA84C (-_UpdateTowerTooltip@CGridGroup@@AEAAXPEBG@Z.c)
 */

void __fastcall CGridGroup::_UpdateTooltip(CGridGroup *this)
{
  struct DirectUI::Element *GroupHeader; // rax
  DirectUI::Element *v3; // r14
  struct DirectUI::Element *GroupHeaderContainer; // rax
  DirectUI::Element *v5; // rbx
  unsigned int Width; // esi
  __int64 Height; // rbx
  unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  char v12; // [rsp+78h] [rbp+10h] BYREF

  GroupHeader = CGridGroup::GetGroupHeader(this);
  v3 = (DirectUI::Element *)element_cast<CLauncherText>((__int64)GroupHeader);
  GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(this);
  v9 = 0LL;
  v5 = GroupHeaderContainer;
  v10 = 0LL;
  v11 = 0LL;
  if ( v3
    && GroupHeaderContainer
    && DirectUI::Element::HasContent(v3)
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9),
        v10 = -1LL,
        v11 = -1LL,
        (int)CGridGroup::GetGroupName(this, &v9) >= 0)
    && (Width = DirectUI::Element::GetWidth(this),
        Height = (unsigned int)DirectUI::Element::GetHeight(v5),
        (*(void (__fastcall **)(DirectUI::Element *, char *, _QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 120LL))(
          v3,
          &v12,
          Width,
          Height,
          0LL),
        *((_BYTE *)this + 581))
    && DirectUI::RichText::GetTrimmedLineCount(v3) )
  {
    DirectUI::Element::SetAccDesc(this, v9);
    DirectUI::Element::SetTooltip(this, 1);
    v8 = v9;
  }
  else
  {
    DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)&pszStr1);
    DirectUI::Element::SetTooltip(this, 0);
    v8 = (unsigned __int16 *)&pszStr1;
  }
  CGridGroup::_UpdateTowerTooltip(this, v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
