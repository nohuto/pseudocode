/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341C60
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1803414A0 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341570 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802C549C (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180340D9C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803418D4 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1803435AC (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  __int64 v5; // rsi
  int v8; // ebx
  DirectUI::ItemList *v9; // rax
  bool v10; // r15
  unsigned int v11; // edi
  void *v12; // rdx
  DirectUI::Element *v13; // rsi
  bool v14; // dl
  unsigned int v15; // eax
  _QWORD *v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rsi
  _QWORD *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-40h] BYREF
  DirectUI::Element *v22; // [rsp+28h] [rbp-38h] BYREF
  CAppListTileElement *v23; // [rsp+30h] [rbp-30h] BYREF
  DirectUI::Element *v24; // [rsp+38h] [rbp-28h]
  unsigned int v25; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+B8h] [rbp+58h] BYREF

  v25 = 0;
  v5 = a1;
  v24 = a4;
  DirectUI::Element::StartDefer(a4, &v25);
  v8 = DirectUI::Element::DestroyAll(a4, 1);
  if ( v8 < 0 )
    goto LABEL_33;
  v9 = (DirectUI::ItemList *)element_cast<DirectUI::ItemList>((__int64)a4);
  v10 = v9 && DirectUI::ItemList::IsReorderable(v9);
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v29);
  if ( v8 < 0 )
    goto LABEL_33;
  v11 = 0;
  v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         (__int64)&v26,
         v29,
         0);
  if ( v8 < 0 )
    goto LABEL_25;
  while ( v11 < v29 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           v11,
           &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
           &v21);
    if ( v8 < 0 )
      goto LABEL_17;
    v8 = CAppListTileFactory::_CreateElementForAppListItem(v5, v21, a3, &v22);
    if ( v8 < 0 )
      goto LABEL_17;
    v13 = v22;
    if ( v10 )
    {
      v8 = ElementCast<CAppListTileElement>((__int64)v22, (__int64 *)&v23);
      if ( v8 < 0 )
        goto LABEL_15;
      CAppListTileElement::SetPinned(v23, v14);
    }
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
           (__int64)&v26,
           v26 & 0xFFFFFFF,
           (__int64)v13);
    if ( v8 < 0 )
LABEL_15:
      DirectUI::Element::Destroy(v13, 0);
    v5 = a1;
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    ++v11;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
  {
LABEL_25:
    v15 = v26;
    goto LABEL_26;
  }
  v15 = v26;
  if ( (v26 & 0xFFFFFFF) != 0 )
  {
    v16 = v27;
    if ( (v26 & 0x10000000) != 0 )
      v16 = (_QWORD *)v27[0];
    v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *, _QWORD))(*(_QWORD *)a4 + 128LL))(
           a4,
           v16,
           v26 & 0xFFFFFFF);
    v15 = v26;
  }
  if ( v8 < 0 )
  {
LABEL_26:
    if ( (v15 & 0xFFFFFFF) != 0 )
    {
      v17 = 0LL;
      v18 = v15 & 0xFFFFFFF;
      do
      {
        v19 = v27;
        if ( (v15 & 0x10000000) != 0 )
          v19 = (_QWORD *)v27[0];
        DirectUI::Element::Destroy((DirectUI::Element *)v19[v17], 0);
        v15 = v26;
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    v26 = v15 & 0xF0000000;
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
    (__int64)&v26,
    v12);
LABEL_33:
  if ( v25 )
    DirectUI::Element::EndDefer(v24, v25);
  return (unsigned int)v8;
}
