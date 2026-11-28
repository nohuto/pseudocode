/*
 * XREFs of ?_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ @ 0x1802EA2C8
 * Callers:
 *     ?OnHosted@CGridGroup@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802E7450 (-OnHosted@CGridGroup@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802E7630 (-OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@.c)
 *     ?_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z @ 0x1802E9890 (-_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z @ 0x1802E50F8 (--$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CGridGroup::_UpdateGroupHeaderLayering(CGridGroup *this)
{
  struct DirectUI::Element *GroupHeader; // rax
  DirectUI::Element *v3; // rax
  DirectUI::Element *v4; // rsi
  const unsigned __int16 *ContentString; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v7; // rax
  struct HGADGET__ *v8; // rax
  struct HGADGET__ *v9; // rax
  struct DirectUI::Value *v10; // [rsp+38h] [rbp+10h] BYREF

  if ( DirectUI::Element::IsHosted(this) )
  {
    GroupHeader = CGridGroup::GetGroupHeader(this);
    v3 = (DirectUI::Element *)element_cast<CLauncherText>((__int64)GroupHeader);
    v4 = v3;
    if ( v3 )
    {
      v10 = 0LL;
      ContentString = DirectUI::Element::GetContentString(v3, &v10);
      if ( ContentString && *ContentString )
      {
        if ( !*((_BYTE *)this + 583) )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v4);
          *((_BYTE *)this + 583) = (unsigned int)AddLayeredRef(DisplayNode) != 0;
          v7 = CGridGroup::GetGroupHeader(this);
          v8 = DirectUI::Element::GetDisplayNode(v7);
          SetGadgetFlags(v8, 256LL, 256LL);
        }
      }
      else if ( *((_BYTE *)this + 583) )
      {
        v9 = DirectUI::Element::GetDisplayNode(v4);
        *((_BYTE *)this + 583) = (unsigned int)ReleaseLayeredRef(v9) == 0;
      }
      CValuePtr::Release(&v10);
    }
  }
}
