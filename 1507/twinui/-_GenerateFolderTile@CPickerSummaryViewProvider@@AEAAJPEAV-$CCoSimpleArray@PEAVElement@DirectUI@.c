/*
 * XREFs of ?_GenerateFolderTile@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA4E8
 * Callers:
 *     ?GenerateSummaryViewTiles@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802C9770 (-GenerateSummaryViewTiles@CPickerSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElement@Dire.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridTileElement@@@Z @ 0x1802C7808 (--$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::_GenerateFolderTile(
        struct DirectUI::Element *a1,
        _QWORD *a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // r14
  int v5; // ebx
  struct DirectUI::Element *v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rsi
  DirectUI::Element *Descendent; // rax
  __int64 v12; // rdx
  DirectUI::Element **v13; // rcx
  unsigned __int16 *v15[4]; // [rsp+30h] [rbp-20h] BYREF
  struct DirectUI::Element *v16; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v17; // [rsp+80h] [rbp+30h] BYREF

  v16 = a1;
  v3 = 0LL;
  memset(v15, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0xFEDu,
         a3,
         (const unsigned __int16 **)&v17,
         (unsigned __int16 *)&v16) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           v15,
           v17,
           (unsigned __int16)v16);
    v3 = v15[0];
    v5 = v8;
  }
  if ( v5 >= 0 )
  {
    v5 = DuiExtensions::CreateElementFromMarkup<CSummaryGridTileElement>(
           v7,
           v6,
           L"SummaryGridPickerDateTileElement",
           &v16);
    if ( v5 >= 0 )
    {
      v9 = StrToID(L"ContentLineBottom");
      v10 = v16;
      Descendent = DirectUI::Element::FindDescendent(v16, v9);
      if ( !Descendent )
      {
        v5 = -2147467259;
LABEL_12:
        DirectUI::Element::Destroy(v10, 1);
        goto LABEL_13;
      }
      DirectUI::Element::SetContentString(Descendent, v3);
      DirectUI::Element::SetAccName(v10, v3);
      v12 = a2[1];
      v5 = 0;
      if ( v12 != a2[3]
        || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   a2,
                   v12 + 1),
            v5 >= 0) )
      {
        v13 = (DirectUI::Element **)(*a2 + 8 * a2[1]++);
        if ( v13 )
          *v13 = v10;
      }
      if ( v5 < 0 )
        goto LABEL_12;
    }
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v5;
}
