/*
 * XREFs of ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801CD940
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180026248 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801CDCCC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::OnEvent(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _OWORD *v3; // rdi
  char *v7; // r14
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  int v10; // eax

  v3 = 0LL;
  if ( !*((_BYTE *)this + 33)
    && *((_DWORD *)a3 + 5) == 2
    && *((_QWORD *)a3 + 1) == TileContextMenuEvent::TileContextMenu )
  {
    v7 = (char *)a3 - 8;
    v8 = DirectUI::AccHAllocAndZero((DirectUI *)0x88);
    v9 = v8;
    if ( v8 )
    {
      v8[2] = 0LL;
      *v8 = &DeferredTileContextMenuEvent::`vftable';
      v8[7] = 0LL;
      v8[12] = 0LL;
      v8[13] = 0LL;
      v8[5] = &TileSetFocusEvent::`vftable';
      v8[2] = DeferredTileContextMenuEvent::DeferredTileContextMenu;
      if ( v7 )
        v3 = v7 + 8;
      *((_OWORD *)v8 + 3) = *v3;
      *((_OWORD *)v8 + 4) = v3[1];
      v8[10] = *((_QWORD *)v7 + 5);
      v8[11] = *((_QWORD *)v7 + 6);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v8 + 12, (__int64 *)v7 + 7);
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(
        (CExtensionListItem **)v9 + 13,
        (CExtensionListItem **)v7 + 8);
      *((_DWORD *)v9 + 28) = *((_DWORD *)v7 + 18);
      *(_OWORD *)(v9 + 15) = *((_OWORD *)v7 + 5);
      DirectUI::Element::_PostEvent(a2, (struct DirectUI::Event *)(v9 + 1), 33783);
      *((_BYTE *)this + 33) = 1;
    }
    goto LABEL_11;
  }
  if ( !*((_DWORD *)a3 + 5) && *((_QWORD *)a3 + 1) == DeferredTileContextMenuEvent::DeferredTileContextMenu )
  {
    CExtensionListContextMenuBehavior::_HandleContextMenuEvent(this, (struct DirectUI::Event *)((char *)a3 + 32));
    *((_BYTE *)this + 33) = 0;
LABEL_11:
    *((_BYTE *)a3 + 16) = 1;
    return 0LL;
  }
  if ( *((_DWORD *)a3 + 5) == 1 && *((_QWORD *)a3 + 1) == RearrangeEvent::Rearrange )
  {
    v10 = *((_DWORD *)a3 + 16);
    if ( v10 == 3 )
    {
      *((_BYTE *)this + 32) = 0;
    }
    else if ( (unsigned int)(v10 - 5) <= 1 )
    {
      *((_BYTE *)this + 32) = 1;
    }
  }
  return 0LL;
}
