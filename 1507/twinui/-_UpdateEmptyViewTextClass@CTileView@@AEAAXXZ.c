/*
 * XREFs of ?_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ @ 0x18011C174
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?SetEmptyTextElementClass@CTileView@@UEAAJPEBG0@Z @ 0x18011A9C0 (-SetEmptyTextElementClass@CTileView@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetRootSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119930 (-GetRootSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?GetEmptyViewElement@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E5B4 (-GetEmptyViewElement@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_UpdateEmptyViewTextClass(CTileView *this)
{
  const unsigned __int16 **v1; // r14
  _WORD *v2; // rax
  const unsigned __int16 **v4; // rdi
  _WORD *v5; // rax
  struct tagSIZE (__fastcall *v6)(DirectUI::Element **, int *); // rbp
  CSubView **v7; // rbx
  const unsigned __int16 *v8; // rsi
  unsigned int i; // edi
  DirectUI::Element *EmptyViewElement; // rax
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]

  v1 = (const unsigned __int16 **)((char *)this + 864);
  v2 = (_WORD *)*((_QWORD *)this + 108);
  if ( v2 )
  {
    if ( *v2 )
    {
      v4 = (const unsigned __int16 **)((char *)this + 888);
      v5 = (_WORD *)*((_QWORD *)this + 111);
      if ( v5 )
      {
        if ( *v5 )
        {
          v6 = *(struct tagSIZE (__fastcall **)(DirectUI::Element **, int *))(*((_QWORD *)this + 1) + 120LL);
          if ( v6 == CTileView::GetRootSizePixels )
            CTileView::GetRootSizePixels((DirectUI::Element **)this + 1, &v11);
          else
            v6((DirectUI::Element **)this + 1, &v11);
          if ( v11 >= v12 )
            v4 = v1;
          v7 = (CSubView **)((char *)this + 320);
          v8 = *v4;
          for ( i = 0; i < 2; ++i )
          {
            if ( !*v7 )
              break;
            EmptyViewElement = CSubView::GetEmptyViewElement(*v7);
            DirectUI::Element::SetClass(EmptyViewElement, v8);
            v7 += 2;
          }
        }
      }
    }
  }
}
