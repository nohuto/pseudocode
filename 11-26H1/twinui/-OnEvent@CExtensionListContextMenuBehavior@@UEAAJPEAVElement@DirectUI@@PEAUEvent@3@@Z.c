/*
 * XREFs of ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18014FC70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800ABC3C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18014FF98 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::OnEvent(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v10; // xmm1
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax

  if ( !*((_BYTE *)this + 33)
    && *((_DWORD *)a3 + 5) == 2
    && *((_UNKNOWN **)a3 + 1) == TileContextMenuEvent::TileContextMenu )
  {
    v6 = wil::details::heap_allocator::allocate(0x88uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 0LL;
      v8 = (__int64)a3 + 48;
      *v6 = &DeferredTileContextMenuEvent::`vftable';
      v6[7] = 0LL;
      v6[12] = 0LL;
      v6[13] = 0LL;
      v6[5] = &TileActivatedEvent::`vftable';
      v6[2] = DeferredTileContextMenuEvent::DeferredTileContextMenu;
      v9 = (__int64)a3;
      if ( !a3 )
        v9 = 8LL;
      *((_OWORD *)v7 + 3) = *(_OWORD *)v9;
      v10 = *(_OWORD *)(v9 + 16);
      v11 = (__int64)a3 + 32;
      if ( !a3 )
        v11 = 40LL;
      *((_OWORD *)v7 + 4) = v10;
      v7[10] = *(_QWORD *)v11;
      v12 = (__int64)a3 + 40;
      if ( !a3 )
        v12 = 48LL;
      v7[11] = *(_QWORD *)v12;
      if ( !a3 )
        v8 = 56LL;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v7 + 12, (_QWORD *)v8);
      v13 = (__int64)a3 + 56;
      if ( !a3 )
        v13 = 64LL;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v7 + 13, (_QWORD *)v13);
      v14 = (__int64)a3 + 64;
      if ( !a3 )
        v14 = 72LL;
      *((_DWORD *)v7 + 28) = *(_DWORD *)v14;
      v15 = (__int64)a3 + 72;
      if ( !a3 )
        v15 = 80LL;
      *(_OWORD *)(v7 + 15) = *(_OWORD *)v15;
      DirectUI::Element::_PostEvent(a2, (struct DirectUI::Event *)(v7 + 1), 33783);
      *((_BYTE *)this + 33) = 1;
    }
LABEL_25:
    *((_BYTE *)a3 + 16) = 1;
    return 0LL;
  }
  if ( *((_DWORD *)a3 + 5) )
  {
    if ( *((_DWORD *)a3 + 5) == 1 && *((_UNKNOWN **)a3 + 1) == RearrangeEvent::Rearrange )
    {
      v17 = *((_DWORD *)a3 + 16);
      if ( v17 == 3 )
      {
        *((_BYTE *)this + 32) = 0;
      }
      else if ( (unsigned int)(v17 - 5) <= 1 )
      {
        *((_BYTE *)this + 32) = 1;
      }
    }
  }
  else if ( *((_UNKNOWN **)a3 + 1) == DeferredTileContextMenuEvent::DeferredTileContextMenu )
  {
    v16 = (__int64)a3 + 32;
    if ( !a3 )
      v16 = 40LL;
    CExtensionListContextMenuBehavior::_HandleContextMenuEvent(this, (const struct TileContextMenuEvent *)v16);
    *((_BYTE *)this + 33) = 0;
    goto LABEL_25;
  }
  return 0LL;
}
