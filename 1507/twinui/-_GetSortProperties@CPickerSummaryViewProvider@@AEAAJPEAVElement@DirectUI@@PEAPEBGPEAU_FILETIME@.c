/*
 * XREFs of ?_GetSortProperties@CPickerSummaryViewProvider@@AEAAJPEAVElement@DirectUI@@PEAPEBGPEAU_FILETIME@@PEAU_tagpropertykey@@@Z @ 0x1802CA8D0
 * Callers:
 *     ?MapSummaryTileToRootRECT@CPickerSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUCRect@Geometry@@PEAI@Z @ 0x1802C9970 (-MapSummaryTileToRootRECT@CPickerSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUC.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::_GetSortProperties(
        CPickerSummaryViewProvider *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 **a3,
        struct _FILETIME *a4,
        struct _tagpropertykey *a5)
{
  PROPERTYKEY *v5; // rbp
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // rcx
  struct DirectUI::Element *Parent; // rax
  __int64 Children; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx

  v5 = a5;
  *a3 = 0LL;
  *v5 = PKEY_Null;
  *a4 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), v5);
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    if ( (unsigned int)operator==((__int64)v5, (__int64)&PKEY_DateModified) )
    {
      a5 = 0LL;
      Parent = DirectUI::Element::GetParent(a2);
      Children = DirectUI::Element::GetChildren(Parent, &a5);
      if ( Children )
      {
        v14 = (unsigned int)(DirectUI::Element::GetIndex(a2) - 1);
        if ( (unsigned int)v14 < (*(_DWORD *)Children & 0xFFFFFFFu) )
        {
          _mm_lfence();
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v15 = *(_QWORD *)(Children + 8);
          else
            v15 = Children + 8;
          v10 = element_cast<CSummaryGridTileElement>(*(_QWORD *)(v15 + 8 * v14));
        }
      }
      CValuePtr::Release((DirectUI::Value **)&a5);
    }
    else
    {
      if ( !(unsigned int)operator==(v11, (__int64)&PKEY_ItemNameDisplay) )
        return (unsigned int)-2147467259;
      v10 = element_cast<CSummaryGridTileElement>((__int64)a2);
    }
    if ( v10 )
    {
      v9 = 0;
      *a4 = *(struct _FILETIME *)(v10 + 360);
      *a3 = *(const unsigned __int16 **)(v10 + 384);
      return (unsigned int)v9;
    }
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
