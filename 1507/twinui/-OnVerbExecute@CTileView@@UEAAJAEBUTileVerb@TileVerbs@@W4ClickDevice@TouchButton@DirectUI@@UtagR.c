/*
 * XREFs of ?OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagRECT@@@Z @ 0x1802D0480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800AD480 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_SetNameGroupsMode@CTileView@@AEAAX_N@Z @ 0x18011C09C (-_SetNameGroupsMode@CTileView@@AEAAX_N@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetTileInterface@UIGridListElement@@@CGridContent@@QEAAPEAUIGridListElement@@I@Z @ 0x1802CB94C (--$GetTileInterface@UIGridListElement@@@CGridContent@@QEAAPEAUIGridListElement@@I@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??1TILE_VERB_TARGET@@QEAA@XZ @ 0x1802CCE60 (--1TILE_VERB_TARGET@@QEAA@XZ.c)
 *     ?_ItemSupportsVerb@CTileView@@AEAA_NIPEBG@Z @ 0x1802D6120 (-_ItemSupportsVerb@CTileView@@AEAA_NIPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UZOOM_LOGO_SCALE_REQUEST@@@@@@QEAAJ_K0@Z @ 0x1803A9E20 (-_EnsureCapacity@-$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UZOOM.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileView::OnVerbExecute(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  bool v5; // zf
  int v6; // r13d
  int Item; // esi
  unsigned int v10; // r15d
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rdi
  unsigned __int64 v15; // r15
  __int64 v16; // r13
  int v17; // eax
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rdi
  __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  _QWORD *v24; // rcx
  __int64 *v25; // rbx
  struct CGridContent *CurrentContent; // rax
  __int64 (__fastcall ***Tile)(_QWORD); // rdi
  struct CGridContent *v28; // rax
  char *v29; // rcx
  __int64 v30; // rbx
  unsigned __int64 i; // rdi
  int v33; // [rsp+40h] [rbp-89h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-81h] BYREF
  __int64 v35; // [rsp+50h] [rbp-79h] BYREF
  __int64 v36; // [rsp+58h] [rbp-71h] BYREF
  __int64 v37; // [rsp+60h] [rbp-69h] BYREF
  LPVOID v38; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-59h]
  __int64 v40; // [rsp+78h] [rbp-51h]
  __int64 v41; // [rsp+80h] [rbp-49h]
  __int64 v42; // [rsp+88h] [rbp-41h] BYREF
  __int64 v43; // [rsp+90h] [rbp-39h]
  __int64 v44; // [rsp+98h] [rbp-31h]
  __int64 v45; // [rsp+A0h] [rbp-29h]
  unsigned __int64 v46; // [rsp+A8h] [rbp-21h]
  __int64 v47; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-11h]
  __int64 v49; // [rsp+C0h] [rbp-9h]
  __int64 v50; // [rsp+C8h] [rbp-1h]
  __int64 v51[3]; // [rsp+D0h] [rbp+7h] BYREF
  __int64 v52[7]; // [rsp+E8h] [rbp+1Fh] BYREF

  v4 = 0LL;
  v50 = a4;
  v5 = *(_DWORD *)a2 == 35;
  v6 = a3;
  LODWORD(v35) = a3;
  Item = 0;
  if ( v5 )
  {
    CTileView::_SetEditMode(a1 - 128, *(_BYTE *)(a1 + 1234) == 0, 0, 4);
    v10 = -1;
    pv = 0LL;
    v35 = 0LL;
    if ( *(_QWORD *)(a1 + 280) )
    {
      v11 = *(_QWORD *)(a1 + 112);
      v10 = **(_DWORD **)(a1 + 272);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      Item = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 328LL))(
               v11,
               **(unsigned int **)(a1 + 272),
               &v35);
      if ( Item >= 0 )
      {
        v12 = *(_QWORD *)(a1 + 144);
        CoTaskMemFree(pv);
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(
                 v12,
                 **(unsigned int **)(a1 + 272),
                 &pv);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 120) + 704LL))(a1 - 120, 0LL);
    }
    v13 = *(_QWORD *)(a1 + 160);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, int, _QWORD, _QWORD))(*(_QWORD *)v13 + 96LL))(
        *(_QWORD *)(a1 + 160),
        pv,
        v35,
        v10,
        -1,
        *(_QWORD *)(a1 + 112),
        *(_QWORD *)(a2 + 8));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    CoTaskMemFree(pv);
    goto LABEL_53;
  }
  if ( *(_DWORD *)a2 != 36 )
  {
    if ( *(_DWORD *)a2 == 26 )
    {
      CTileView::_DeselectItems((HWND *)(a1 - 128));
      goto LABEL_54;
    }
    v14 = 0LL;
    v42 = 0LL;
    v15 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    if ( *(_QWORD *)(a1 + 280) )
    {
      do
      {
        v16 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * v4);
        if ( CTileView::_ItemSupportsVerb((CTileView *)(a1 - 128), v16, *(const unsigned __int16 **)(a2 + 8)) )
        {
          if ( v15 != v45
            || (v17 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v42,
                        v15 + 1),
                v15 = v43,
                v14 = v42,
                v17 >= 0) )
          {
            v43 = ++v15;
            v18 = (_QWORD *)(v14 + 8 * (v15 - 1));
            if ( v18 )
              *v18 = v16;
          }
        }
        ++v4;
      }
      while ( v4 < *(_QWORD *)(a1 + 280) );
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)(a1 - 120) + 64LL))(
      a1 - 120,
      1LL,
      4LL,
      &pv);
    v38 = 0LL;
    v19 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v46 = 0LL;
    if ( !v15 )
    {
LABEL_46:
      Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *, _QWORD, __int64))(**(_QWORD **)(a1 + 112) + 120LL))(
               *(_QWORD *)(a1 + 112),
               *(_QWORD *)(a1 + 880),
               &v38,
               *(_QWORD *)(a2 + 8),
               v50);
      if ( Item == -2147483638 )
        Item = 0;
LABEL_48:
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 - 120) + 72LL))(a1 - 120, &pv);
      v29 = (char *)v38;
      v30 = 0LL;
      if ( v38 )
      {
        for ( i = 0LL; i < v39; v30 += 32LL )
        {
          TILE_VERB_TARGET::~TILE_VERB_TARGET((TILE_VERB_TARGET *)&v29[v30]);
          v29 = (char *)v38;
          ++i;
        }
        CoTaskMemFree(v29);
        v38 = 0LL;
      }
      v39 = 0LL;
      v41 = 0LL;
      CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&v42);
      v6 = v35;
LABEL_53:
      if ( Item < 0 )
        goto LABEL_59;
      goto LABEL_54;
    }
    LODWORD(v20) = v50;
    while ( 1 )
    {
      if ( Item < 0 )
        goto LABEL_48;
      Item = -2147316575;
      if ( v19 < v15 )
      {
        v20 = *(_QWORD *)(v14 + 8 * v19);
        Item = 0;
      }
      v36 = 0LL;
      if ( Item >= 0 )
      {
        v21 = *(_QWORD *)(a1 + 112);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 328LL))(
                 v21,
                 (unsigned int)v20,
                 &v36);
      }
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      if ( Item >= 0 )
      {
        v22 = *(_QWORD *)(a1 + 144);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        v48 = -1LL;
        v49 = -1LL;
        Item = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 32LL))(
                 v22,
                 (unsigned int)v20,
                 &v47);
      }
      memset(v51, 0, sizeof(v51));
      v52[0] = 0LL;
      if ( Item >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(v51, &v47);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v52, &v36);
        v23 = v39;
        Item = 0;
        if ( v39 != v41 )
          goto LABEL_33;
        Item = CTSimpleArray<ZOOM_LOGO_SCALE_REQUEST,4294967294,CTPolicyCoTaskMem<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardCompareHelper<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardMergeHelper<ZOOM_LOGO_SCALE_REQUEST>>::_EnsureCapacity(
                 &v38,
                 v39 + 1);
        if ( Item >= 0 )
          break;
      }
LABEL_35:
      v37 = 0LL;
      if ( Item >= 0 )
      {
        v33 = v20;
        CurrentContent = CTileView::_GetCurrentContent((CTileView *)(a1 - 128));
        Tile = 0LL;
        Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                 (__int64)CurrentContent + 216,
                 (__int64)&v33,
                 &v37);
        if ( Item >= 0 )
        {
          if ( *(_QWORD *)(a1 + 160) )
          {
            v33 = -1;
            if ( CTileView::_GetCurrentContent((CTileView *)(a1 - 128)) )
            {
              v28 = CTileView::_GetCurrentContent((CTileView *)(a1 - 128));
              Tile = (__int64 (__fastcall ***)(_QWORD))CGridContent::GetTileInterface<IGridListElement>(
                                                         (__int64)v28,
                                                         v20);
            }
            if ( Tile )
              v33 = (**Tile)(Tile);
            (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int, _QWORD, _QWORD))(**(_QWORD **)(a1 + 160)
                                                                                          + 96LL))(
              *(_QWORD *)(a1 + 160),
              v51[0],
              v52[0],
              (unsigned int)v20,
              v33,
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a2 + 8));
            v37 = element_interface_cast<IGridElement>(v37);
            if ( v37 )
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int))(**(_QWORD **)(a1 + 160) + 80LL))(
                *(_QWORD *)(a1 + 160),
                (unsigned int)v20,
                v37,
                *(_QWORD *)(a1 + 120),
                3);
          }
        }
      }
      TILE_VERB_TARGET::~TILE_VERB_TARGET((TILE_VERB_TARGET *)v51);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v14 = v42;
      v19 = v46 + 1;
      v46 = v19;
      if ( v19 >= v15 )
      {
        if ( Item < 0 )
          goto LABEL_48;
        goto LABEL_46;
      }
    }
    v23 = v39;
LABEL_33:
    v39 = v23 + 1;
    v24 = (char *)v38 + 32 * v23;
    if ( v24 )
    {
      *v24 = 0LL;
      v24[1] = 0LL;
      v24[2] = 0LL;
      v25 = v24 + 3;
      v24[3] = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize((__int64)v24, v51);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v25, v52);
    }
    goto LABEL_35;
  }
  CTileView::_SetNameGroupsMode((CTileView *)(a1 - 128), *(_BYTE *)(a1 + 1243) == 0);
LABEL_54:
  if ( (*(_BYTE *)(a2 + 24) & 4) != 0 || *(_DWORD *)a2 == 26 )
  {
    if ( *(char *)(a2 + 24) < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 112) + 88LL))(a1 - 112);
  }
  else
  {
    CTileView::_DeselectItems((HWND *)(a1 - 128));
  }
LABEL_59:
  *(_DWORD *)(a1 + 1208) = 38;
  if ( (*(_BYTE *)(a2 + 24) & 0x40) != 0 && (unsigned int)(v6 - 1) <= 1 && *(_BYTE *)(a1 + 1234) )
  {
    if ( (*(_BYTE *)(a2 + 24) & 4) != 0 )
      *(_DWORD *)(a1 + 1208) = *(_DWORD *)a2;
    else
      CTileView::_SetEditMode(a1 - 128, 0, 0, 4);
  }
  return (unsigned int)Item;
}
