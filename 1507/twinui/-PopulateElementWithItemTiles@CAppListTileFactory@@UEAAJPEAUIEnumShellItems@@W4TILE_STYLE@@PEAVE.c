/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180341A24 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  int v8; // edi
  void *v9; // rdx
  unsigned int v10; // eax
  _QWORD *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Element *v17; // [rsp+38h] [rbp-38h] BYREF
  DirectUI::Element *v18; // [rsp+40h] [rbp-30h]
  unsigned int v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v21[3]; // [rsp+58h] [rbp-18h] BYREF
  char v22; // [rsp+B8h] [rbp+48h] BYREF

  v19 = 0;
  v18 = a4;
  DirectUI::Element::StartDefer(a4, &v19);
  v8 = DirectUI::Element::DestroyAll(a4, 1);
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)&v20,
           0,
           0);
    if ( v8 < 0 )
      goto LABEL_14;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &v16,
             &v22) )
      {
        break;
      }
      v17 = 0LL;
      v8 = CAppListTileFactory::_CreateElementForItem(a1, v16, 0LL, a3, &v17);
      if ( v8 < 0 )
        goto LABEL_14;
      v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
             (__int64)&v20,
             v20 & 0xFFFFFFF,
             (__int64)v17);
      if ( v8 < 0 )
      {
        DirectUI::Element::Destroy(v17, 0);
        break;
      }
    }
    if ( v8 < 0 )
    {
LABEL_14:
      v10 = v20;
    }
    else
    {
      v10 = v20;
      if ( (v20 & 0xFFFFFFF) != 0 )
      {
        v11 = v21;
        if ( (v20 & 0x10000000) != 0 )
          v11 = (_QWORD *)v21[0];
        v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *, _QWORD))(*(_QWORD *)a4 + 128LL))(
               a4,
               v11,
               v20 & 0xFFFFFFF);
        v10 = v20;
      }
      if ( v8 >= 0 )
        goto LABEL_21;
    }
    if ( (v10 & 0xFFFFFFF) != 0 )
    {
      v12 = 0LL;
      v13 = v10 & 0xFFFFFFF;
      do
      {
        v14 = v21;
        if ( (v10 & 0x10000000) != 0 )
          v14 = (_QWORD *)v21[0];
        DirectUI::Element::Destroy((DirectUI::Element *)v14[v12], 0);
        v10 = v20;
        ++v12;
        --v13;
      }
      while ( v13 );
    }
    v20 = v10 & 0xF0000000;
LABEL_21:
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)&v20,
      v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  if ( v19 )
    DirectUI::Element::EndDefer(v18, v19);
  return (unsigned int)v8;
}
