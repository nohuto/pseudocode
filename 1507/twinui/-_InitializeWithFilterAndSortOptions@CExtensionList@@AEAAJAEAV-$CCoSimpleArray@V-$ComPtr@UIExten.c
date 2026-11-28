/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18053F30C
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x18053DCC0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x180026994 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EDEC (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18051FAA4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x18053C028 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x18053C258 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18053C564 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 */

__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        __int64 a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        ...)
{
  struct IPropertyStore *v6; // r15
  unsigned __int64 v7; // rbx
  int ExtensionIdFromExtensionItem; // edi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v13; // esi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  void *v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int16 *v19; // rbx
  unsigned __int16 **v20; // rdx
  unsigned __int64 i; // rsi
  __int64 v22; // rax
  unsigned __int16 *v23; // rdi
  __int64 v24; // r8
  struct IQueryContinue *v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  void *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r15
  _QWORD *v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  LPVOID *v34; // rsi
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rbx
  __int64 v37; // r8
  void **v39; // [rsp+20h] [rbp-60h]
  PCWSTR v40; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v41; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v43; // [rsp+48h] [rbp-38h] BYREF
  int v44; // [rsp+50h] [rbp-30h]
  __int64 v45; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v46; // [rsp+60h] [rbp-20h]
  __int64 v47; // [rsp+68h] [rbp-18h]
  __int64 v48; // [rsp+70h] [rbp-10h]
  struct IPropertyStore *v50; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v50 = va_arg(va1, struct IPropertyStore *);
  v6 = v50;
  v7 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( !v50 )
    goto LABEL_24;
  lpVtbl = v50->lpVtbl;
  LODWORD(v40) = 0;
  v7 = 0LL;
  ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))lpVtbl->GetCount)(
                                   v50,
                                   &v40);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_24;
  v13 = 0;
  while ( v13 < (unsigned int)v40 )
  {
    v50 = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)va);
    v7 = 0LL;
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IPropertyStore **))v6->lpVtbl->GetAt)(
                                     v6,
                                     v13,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     (struct IPropertyStore **)va);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (struct IExtensionListItem *)v50,
                                       (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        v41 = 0LL;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v16 = -1LL;
        do
          ++v16;
        while ( StringRawBuffer[v16] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         (__int64)&v41,
                                         v15,
                                         StringRawBuffer,
                                         v16,
                                         (__int64)v39,
                                         &v41);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
          v19 = v41;
        }
        else
        {
          v18 = v46;
          ExtensionIdFromExtensionItem = 0;
          v19 = v41;
          if ( v46 == v48 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                             (__int64)&v45,
                                             v46 + 1,
                                             v17);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v18 = v46;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v46 = v18 + 1;
            v20 = (unsigned __int16 **)(v45 - 8 + 8 * (v18 + 1));
            if ( v20 )
              *v20 = v19;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v19 = 0LL;
        }
        CoTaskMemFree(v19);
        v7 = 0LL;
      }
      Windows::Internal::String::~String(&string);
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)va);
    ++v13;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     (__int64)&v45,
                                     (__int64)va);
LABEL_24:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v22 = *a2;
    v41 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (_QWORD *)(v22 + 8 * i),
                                     (__int64 *)&v41);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v23 = v41;
      v50 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)va);
      v7 = 0LL;
      ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(unsigned __int16 *, GUID *, struct IPropertyStore **))(*(_QWORD *)v23 + 24LL))(
                                       v23,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       (struct IPropertyStore **)va);
      if ( ExtensionIdFromExtensionItem >= 0
        && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v50, a3, v24, v25)) )
      {
        v26 = *a2;
        string = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                         *(struct IExtensionListItem **)(v26 + 8 * i),
                                         (struct Windows::Internal::String *)&string);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v40 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      &v45,
                      v27,
                      (__int64 *)&v40,
                      &v43) < 0 )
          {
            v29 = *(_QWORD *)(a1 + 40);
            ExtensionIdFromExtensionItem = 0;
            v30 = *a2;
            if ( v29 != *(_QWORD *)(a1 + 56)
              || (ExtensionIdFromExtensionItem = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                   a1 + 32,
                                                   v29 + 1,
                                                   v28),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v31 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40))++);
              if ( v31 )
              {
                *v31 = *(_QWORD *)(v30 + 8 * i);
                Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v31);
              }
            }
          }
        }
        Windows::Internal::String::~String(&string);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)va);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  }
  if ( v46 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v45 + 8 * v7++));
    while ( v7 < v46 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 )
    {
      ExtensionIdFromExtensionItem = 0;
      v43 = a4;
      v32 = *(_QWORD *)(a1 + 40);
      v44 = a5;
      if ( v32 > 1 )
      {
        v33 = v32 >> 1;
        v34 = (LPVOID *)(a1 + 48);
        *(_QWORD *)(a1 + 48) = 0LL;
        if ( is_mul_ok(v33, 8uLL) )
        {
          ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                           (IMalloc *)v33,
                                           (v33 * (unsigned __int128)8uLL) >> 64,
                                           0LL,
                                           8 * v33,
                                           (void **)(a1 + 48));
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
              a1 + 32,
              (__int64)&v43,
              0LL,
              *(_QWORD *)(a1 + 40));
            CoTaskMemFree(*v34);
            *v34 = 0LL;
          }
        }
        else
        {
          ExtensionIdFromExtensionItem = -2147024362;
        }
      }
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v35 = *(_QWORD *)(a1 + 40);
        if ( v35 <= a6 )
          break;
        v36 = v35 - 1;
        if ( v36 >= *(_QWORD *)(a1 + 40) )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)(*(_QWORD *)(a1 + 32)
                                                                                          + 8 * v36));
        v37 = *(_QWORD *)(a1 + 40);
        if ( v36 != v37 - 1 )
          memmove(
            (void *)(*(_QWORD *)(a1 + 32) + 8 * v36),
            (const void *)(*(_QWORD *)(a1 + 32) + 8 * v36 + 8),
            8 * (v37 - v36) - 8);
        --*(_QWORD *)(a1 + 40);
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v45);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
