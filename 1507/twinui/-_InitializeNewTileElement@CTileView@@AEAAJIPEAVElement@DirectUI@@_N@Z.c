/*
 * XREFs of ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68
 * Callers:
 *     ?_CreateNewTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D3EA8 (-_CreateNewTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@?$CTSimpleFixedArray@PEAUHWND__@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@AEBQEAUHWND__@@PEA_K_K@Z @ 0x180062368 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@-$CTSimpleFixedArray@PEAUHWND__@@V.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBD48 (--$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ??$element_interface_cast@UIRichTextCacheElement@@@@YAPEAUIRichTextCacheElement@@PEAVElement@DirectUI@@@Z @ 0x1802CC068 (--$element_interface_cast@UIRichTextCacheElement@@@@YAPEAUIRichTextCacheElement@@PEAVElement@Dir.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateTileVisibility@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802DBC80 (-_UpdateTileVisibility@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 *     ?Add@?$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z @ 0x1802DE170 (-Add@-$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z.c)
 */

__int64 __fastcall CTileView::_InitializeNewTileElement(
        CTileView *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        char a4)
{
  unsigned int v4; // edi
  int updated; // esi
  DirectUI::Element *v9; // rcx
  __int64 v10; // rsi
  DirectUI::HWNDElement *v11; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  __int64 v17; // rdx
  struct CGridContent *CurrentContent; // rax
  _QWORD v20[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+88h] [rbp+10h] BYREF
  struct DirectUI::Element *v23; // [rsp+90h] [rbp+18h] BYREF

  v23 = a3;
  v22 = a2;
  v4 = a2;
  v21 = (unsigned int)a2;
  if ( (int)CTSimpleFixedArray<HWND__ *,CSimpleArrayStandardCompareHelper<HWND__ *>>::FindEx<CSimpleArrayStandardCompareHelper<HWND__ *>>(
              (_QWORD *)this + 50,
              a2,
              &v21,
              v20) < 0
    || (updated = DirectUI::Element::SetSelected(a3, 1), updated >= 0) )
  {
    updated = DirectUI::Element::SetLayoutPos(a3, -2);
    if ( updated >= 0 )
    {
      updated = DirectUI::Element::SetAccessible(a3, 1);
      if ( updated >= 0 )
      {
        updated = CTileView::_UpdateTileActions(this, a3, 0);
        if ( updated >= 0 )
        {
          if ( *((_DWORD *)this + 95) == v4 )
          {
            v9 = (DirectUI::Element *)*((_QWORD *)this + 2 * *((int *)this + 254) + 40);
            if ( v9 )
            {
              if ( DirectUI::Element::GetKeyWithin(v9) )
              {
                *((_DWORD *)this + 96) = v4;
                v10 = element_interface_cast<IGridElement>((__int64)a3);
                if ( v10 )
                {
                  v11 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>(*((_QWORD *)this + 38));
                  if ( v11 )
                  {
                    if ( DirectUI::HWNDElement::ShowFocus(v11)
                      || *(_BYTE *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 426LL) )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 104LL))(v10);
                    }
                  }
                }
              }
            }
          }
          updated = CTileView::_UpdateTileVisibility(this, v4, a3);
        }
      }
    }
  }
  if ( *((_BYTE *)this + 1362) )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    SetGadgetFlags(DisplayNode, 256LL, 256LL);
  }
  if ( updated >= 0 && (*((_BYTE *)this + 208) & 0x20) != 0 )
  {
    if ( *((_QWORD *)this + 125) )
    {
      v13 = element_interface_cast<IRichTextCacheElement>((__int64)a3);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, v4, *((_QWORD *)this + 125));
    }
  }
  v14 = element_interface_cast<IDimmableElement>((__int64)a3);
  if ( v14 )
  {
    LOBYTE(v15) = *((_BYTE *)this + 1367);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v15);
  }
  v16 = (void (__fastcall ***)(_QWORD, __int64))element_interface_cast<IRearrangableGridElement>((__int64)a3);
  if ( v16 )
  {
    LOBYTE(v17) = *(_BYTE *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 556LL) & 1;
    (**v16)(v16, v17);
  }
  if ( updated >= 0 )
  {
    if ( a4 && CTileView::_GetCurrentContent(this) )
    {
      CurrentContent = CTileView::_GetCurrentContent(this);
      updated = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (__int64)CurrentContent + 216,
                  0,
                  &v22,
                  &v23);
    }
    if ( updated >= 0 )
    {
      updated = 0;
      v21 = (unsigned __int64)a3;
      if ( *((_QWORD *)this + 122) )
      {
        updated = DirectUI::Element::SetAccessible(a3, 0);
        if ( updated >= 0 )
          return (unsigned int)CSet<CGridGroup *>::Add((char *)this + 984, &v21);
      }
    }
  }
  return (unsigned int)updated;
}
