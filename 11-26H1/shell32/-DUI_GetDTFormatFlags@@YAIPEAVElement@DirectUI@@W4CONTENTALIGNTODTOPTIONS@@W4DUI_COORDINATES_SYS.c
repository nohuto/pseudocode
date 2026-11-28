/*
 * XREFs of ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180580A70
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180580934 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800AE24C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?DUI_GetContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180580900 (-DUI_GetContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetDTFormatFlags(DirectUI::Element *a1)
{
  int v2; // ebx
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax
  __int16 ContentAlign; // ax
  int v6; // edx
  __int16 v7; // r9
  int v8; // eax
  int v9; // eax

  v2 = 2048;
  if ( DirectUI::Element::GetShortcut(a1) )
  {
    v2 = 0;
    Root = DirectUI::Element::GetRoot(a1);
    v4 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v4 )
    {
      if ( !DirectUI::HWNDElement::ShowAccel(v4) )
        v2 = 0x100000;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 8LL))(a1) )
    v2 |= 0x20000u;
  ContentAlign = DUI_GetContentAlign(a1);
  v6 = 0;
  v7 = ContentAlign;
  if ( (ContentAlign & 3) != 0 )
  {
    if ( (ContentAlign & 3) == 1 )
    {
      v6 = 1;
    }
    else if ( (ContentAlign & 3) == 2 )
    {
      v6 = 2;
    }
  }
  v8 = ContentAlign & 0xC;
  if ( v8 )
  {
    switch ( v8 )
    {
      case 4:
        v6 |= 0x24u;
        break;
      case 8:
        v6 |= 0x28u;
        break;
      case 12:
        v6 |= 0x10u;
        break;
    }
  }
  else
  {
    v6 |= 0x20u;
  }
  v9 = v6 | 0x2000;
  if ( (v7 & 0x200) == 0 )
    v9 = v6;
  return v2 | (unsigned int)v9;
}
