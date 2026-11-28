/*
 * XREFs of ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?CancelActiveRearrange@CTileRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z @ 0x18011D470 (-CancelActiveRearrange@CTileRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AreKeyboardCuesAlwaysOn@@YA_NXZ @ 0x180280B5C (-AreKeyboardCuesAlwaysOn@@YA_NXZ.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?OnChildRearranged@CGridGroup@@QEAAXXZ @ 0x1802E7224 (-OnChildRearranged@CGridGroup@@QEAAXXZ.c)
 *     ??$As@UITileView@@@?$ComPtr@UIGridRearrangeEngineHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F6284 (--$As@UITileView@@@-$ComPtr@UIGridRearrangeEngineHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ?_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z @ 0x1802F87A8 (-_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z.c)
 *     ?_NotifyHostOfRearrangeComplete@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FAD9C (-_NotifyHostOfRearrangeComplete@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_RemoveMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FB734 (-_RemoveMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802FB7B0 (-_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPosition@@@Z @ 0x1802FBF64 (-_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPo.c)
 *     ?_UpdateTowerZOrderForDrop@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FC474 (-_UpdateTowerZOrderForDrop@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_HandleRearrangeCancel(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // rsi
  int Item; // r12d
  __int64 v5; // rdi
  __int64 Tiles; // rax
  unsigned int v7; // r13d
  _QWORD *v8; // rsi
  __int64 v9; // r8
  struct DirectUI::Element *v10; // r15
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rdx
  CGridGroup *AncestorElement; // rax
  int v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-38h]
  int v20; // [rsp+48h] [rbp-30h]
  int v21; // [rsp+4Ch] [rbp-2Ch]
  int v22; // [rsp+50h] [rbp-28h]
  int v23; // [rsp+54h] [rbp-24h]
  int v24; // [rsp+58h] [rbp-20h]
  int v25; // [rsp+5Ch] [rbp-1Ch]
  __int64 v26; // [rsp+60h] [rbp-18h]
  char v27; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+50h]
  __int64 v29; // [rsp+D0h] [rbp+58h] BYREF
  struct DirectUI::Element *v30; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a2;
  v2 = (unsigned int *)(a1 + 256);
  Item = 0;
  if ( *(_DWORD *)(a1 + 256) != -1 )
  {
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1 + 616);
    v5 = *(_QWORD *)(a1 + 224);
    v21 = 1;
    v22 = -1;
    v23 = -1;
    v25 = 1;
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v24 = 0;
    v26 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
           v5,
           *(unsigned int *)(a1 + 348),
           0LL,
           &v17,
           0LL,
           0LL) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 224) + 576LL))(
        *(_QWORD *)(a1 + 224),
        v18,
        0LL);
    *(_DWORD *)(a1 + 612) = 4;
    Tiles = CTileRearrangeEngine::_GetTiles(a1);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             Tiles,
             (__int64)v2,
             &v30);
    if ( Item >= 0 )
    {
      v7 = *v2;
      *v2 = -1;
      v8 = (_QWORD *)(a1 + 24);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 24) + 248LL))(
        *(_QWORD *)(a1 + 24),
        1LL,
        4LL,
        &v27);
      if ( !*(_BYTE *)(a1 + 357) )
      {
        LOBYTE(v9) = 1;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 232) + 280LL))(
          *(_QWORD *)(a1 + 232),
          v7,
          v9);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 648LL))(*(_QWORD *)(a1 + 224), 0LL);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v8 + 152LL))(*v8, 0LL, 0LL, 0LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 232) + 296LL))(*(_QWORD *)(a1 + 232));
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 256LL))(*v8, &v27);
      v10 = v30;
      v11 = element_interface_cast<IRearrangableGridElement>((__int64)v30);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 80LL))(v11);
      CTileRearrangeEngine::_RemoveMultiTileAdornment((CTileRearrangeEngine *)a1, v10);
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 232) + 288LL))(
        *(_QWORD *)(a1 + 232),
        a1 + 496,
        v12);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1 + 496);
      v29 = 0LL;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(a1 + 416))
        && (int)Microsoft::WRL::ComPtr<IGridRearrangeEngineHost>::As<ITileView>((_QWORD *)(a1 + 24), &v29) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 248LL))(
          v29,
          *(_QWORD *)(a1 + 368),
          *(_QWORD *)(a1 + 416));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 416);
      }
      v13 = element_interface_cast<IBaseTileElement>((__int64)v10);
      if ( v13 && AreKeyboardCuesAlwaysOn() )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, v14);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 232LL))(*(_QWORD *)(a1 + 232), v7);
      CTileRearrangeEngine::_ClearDropEffectHint((CTileRearrangeEngine *)a1, v7);
      CTileRearrangeEngine::_SetHasUIARearrangingName((CTileRearrangeEngine *)a1, v10, 0);
      AncestorElement = _FindAncestorElement(v10, CGridGroup::s_pClassInfo);
      if ( AncestorElement )
        CGridGroup::OnChildRearranged(AncestorElement);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 96LL))(
        *(_QWORD *)(a1 + 24),
        *(unsigned int *)(a1 + 336),
        0LL,
        0LL);
      CTileRearrangeEngine::_UpdateTowerZOrderForDrop((CTileRearrangeEngine *)a1, v10);
      CTileRearrangeEngine::_TriggerDropAnimation(a1, v7, v10, v28);
      CTileRearrangeEngine::_NotifyHostOfRearrangeComplete((CTileRearrangeEngine *)a1, v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    *(_DWORD *)(a1 + 612) = 0;
    *(_BYTE *)(a1 + 447) = 0;
  }
  return (unsigned int)Item;
}
