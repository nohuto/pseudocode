/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        __int64 a1,
        struct IObjectArray *a2,
        int a3,
        __int64 a4)
{
  __int64 v5; // rdi
  __int64 v8; // rdx
  int ElementForAppListItem; // ebx
  __int64 v10; // rax
  bool v11; // r15
  struct IObjectArrayVtbl *lpVtbl; // rax
  unsigned int v13; // esi
  void *v14; // rdx
  struct IObjectArrayVtbl *v15; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  CAppListTileElement *v17; // rdi
  _QWORD *v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rsi
  _QWORD *v22; // rcx
  __int64 *v24; // [rsp+30h] [rbp-40h] BYREF
  CAppListTileElement *v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h]
  int v27; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v29[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+58h] BYREF

  v26 = a4;
  v5 = a1;
  v27 = 0;
  DirectUI::Element::StartDefer(a4, (__int64)&v27);
  LOBYTE(v8) = 1;
  ElementForAppListItem = DirectUI::Element::DestroyAll(a4, v8);
  if ( ElementForAppListItem < 0 )
  {
    goto LABEL_30;
  }
  v10 = element_cast<DirectUI::ItemList>(a4);
  v11 = v10 && (unsigned __int8)DirectUI::ItemList::IsReorderable(v10);
  lpVtbl = a2->lpVtbl;
  v31 = 0;
  ElementForAppListItem = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))lpVtbl->GetCount)(a2, &v31);
  if ( ElementForAppListItem < 0 )
  {
    goto LABEL_30;
  }
  v13 = 0;
  ElementForAppListItem = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                            &v28,
                            v31,
                            0);
  if ( ElementForAppListItem < 0 )
  {
    goto LABEL_23;
  }
  while ( v13 < v31 )
  {
    v15 = a2->lpVtbl;
    v24 = 0LL;
    GetAt = v15->GetAt;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    ElementForAppListItem = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 **))GetAt)(
                              a2,
                              v13,
                              &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                              &v24);
    if ( ElementForAppListItem < 0 )
    {
      goto LABEL_17;
    }
    v25 = 0LL;
    ElementForAppListItem = CAppListTileFactory::_CreateElementForAppListItem(v5, v24, a3, (__int64 *)&v25);
    if ( ElementForAppListItem < 0 )
    {
      goto LABEL_17;
    }
    v17 = v25;
    if ( v11 )
    {
      v25 = 0LL;
      ElementForAppListItem = ElementCast<CAppListTileElement>((__int64)v17, &v25);
      if ( ElementForAppListItem < 0 )
      {
        goto LABEL_15;
      }
      CAppListTileElement::SetPinned(v25);
    }
    ElementForAppListItem = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                              (int *)&v28,
                              v28 & 0xFFFFFFF,
                              (__int64)v17);
    if ( ElementForAppListItem < 0 )
    {
LABEL_15:
      DirectUI::Element::Destroy((__int64)v17, 0LL);
    }
    v5 = a1;
LABEL_17:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    ++v13;
    if ( ElementForAppListItem < 0 )
    {
      goto LABEL_23;
    }
  }
  if ( (v28 & 0xFFFFFFF) != 0 )
  {
    v18 = v29;
    if ( (v28 & 0x10000000) != 0 )
    {
      v18 = (_QWORD *)v29[0];
    }
    ElementForAppListItem = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)a4 + 128LL))(
                              a4,
                              v18,
                              v28 & 0xFFFFFFF);
    if ( ElementForAppListItem < 0 )
    {
LABEL_23:
      v19 = v28;
      if ( (v28 & 0xFFFFFFF) != 0 )
      {
        v20 = 0LL;
        v21 = v28 & 0xFFFFFFF;
        do
        {
          v22 = v29;
          if ( (v19 & 0x10000000) != 0 )
          {
            v22 = (_QWORD *)v29[0];
          }
          DirectUI::Element::Destroy(v22[v20], 0LL);
          v19 = v28;
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      v28 = v19 & 0xF0000000;
    }
  }
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release((int *)&v28, v14);
LABEL_30:
  if ( v27 )
  {
    DirectUI::Element::EndDefer(v26);
  }
  return (unsigned int)ElementForAppListItem;
}
