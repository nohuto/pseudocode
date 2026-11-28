/*
 * XREFs of ?ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z @ 0x1802E16C8
 * Callers:
 *     ?DoProgrammaticZoom@CTileView@@UEAAX_N@Z @ 0x1802CDC40 (-DoProgrammaticZoom@CTileView@@UEAAX_N@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z @ 0x1802E149C (-ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z.c)
 *     ?ZoomToViewportCenter@CZoom@@QEAAJHM@Z @ 0x1802E180C (-ZoomToViewportCenter@CZoom@@QEAAJHM@Z.c)
 *     ?GetFocusedElement@CSummaryGridRoot@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802EDDFC (-GetFocusedElement@CSummaryGridRoot@@QEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CZoom::ZoomToFocusedTileOrViewportCenter(CZoom *this, float a2, int a3, int a4, bool a5)
{
  float v5; // xmm0_4
  CSummaryGridRoot *v8; // rcx
  __int64 v9; // rax
  struct DirectUI::Element *v10; // r8
  struct DirectUI::Element *AncestorElement; // rax
  int v12; // [rsp+20h] [rbp-38h]
  struct DirectUI::Element *v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  v5 = *((float *)this + 9);
  *((_BYTE *)this + 82) = a5;
  if ( v5 != a2 )
  {
    v13 = 0LL;
    v8 = (CSummaryGridRoot *)*((_QWORD *)this + 8);
    if ( v8 )
    {
      if ( *((float *)this + 6) < 0.99900001 )
      {
        v13 = 0LL;
        if ( (int)CSummaryGridRoot::GetFocusedElement(v8, &v13) >= 0 )
        {
          CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 168, v13);
          CZoom::ZoomToElementCenter(this, a3, *((struct DirectUI::Element **)this + 22), 0, v12, 1.0);
          return;
        }
      }
      goto LABEL_15;
    }
    if ( a4 != -1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
      if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  v9 + 216,
                  (__int64)&v14,
                  &v13) >= 0 )
      {
        v10 = v13;
        if ( v13 )
        {
          if ( a2 == 1.0 || (*((_BYTE *)this + 212) & 2) != 0 )
            goto LABEL_13;
          AncestorElement = _FindAncestorElement(v13, CGridGroup::s_pClassInfo);
          if ( AncestorElement )
          {
            v10 = AncestorElement;
LABEL_13:
            CZoom::ZoomToElementCenter(this, a3, v10, 0, v12, a2);
            return;
          }
        }
      }
    }
LABEL_15:
    CZoom::ZoomToViewportCenter(this, a3, a2);
  }
}
