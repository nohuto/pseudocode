/*
 * XREFs of ?_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA0BC
 * Callers:
 *     ?GenerateSummaryViewTiles@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802C9770 (-GenerateSummaryViewTiles@CPickerSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElement@Dire.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridTileElement@@@Z @ 0x1802C7808 (--$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager.c)
 *     ?ConcatFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802C96D4 (-ConcatFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZ.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545380 (-GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::_GenerateDateTiles(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdi
  struct GROUPING_DATE_ENTRY *v8; // r15
  int v9; // r12d
  int GroupingDateRange; // eax
  struct DirectUI::Element *v11; // rdx
  __int64 v12; // rcx
  int v13; // r12d
  _QWORD *v14; // rsi
  unsigned __int16 v15; // ax
  struct GROUPING_DATE_ENTRY *v16; // r13
  struct DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  struct GROUPING_DATE_ENTRY **v23; // rdx
  int v25[2]; // [rsp+30h] [rbp-49h] BYREF
  struct DirectUI::Element *Descendent; // [rsp+38h] [rbp-41h] BYREF
  int v27; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-35h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-31h] BYREF
  int v30; // [rsp+4Ch] [rbp-2Dh] BYREF
  struct GROUPING_DATE_ENTRY *v31; // [rsp+50h] [rbp-29h] BYREF
  __int64 v32; // [rsp+58h] [rbp-21h] BYREF
  __int64 v33; // [rsp+60h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT v35; // [rsp+80h] [rbp+7h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**(_QWORD **)(a1 + 16) + 544LL))(
         *(_QWORD *)(a1 + 16),
         &v30,
         &v27);
  v29 = 0;
  v28 = 0;
  if ( v4 >= 0 && v27 > 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 528LL))(
           *(_QWORD *)(a1 + 16),
           v30,
           &v29);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 528LL))(
             *(_QWORD *)(a1 + 16),
             v27 - 1 + v30,
             &v28);
    v32 = 0LL;
    v5 = 0LL;
    v33 = 0LL;
    if ( v4 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 120LL))(v6, v29, v25);
      if ( v4 >= 0 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        Descendent = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Descendent);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct DirectUI::Element **))(*(_QWORD *)v7 + 120LL))(
               v7,
               v28,
               &Descendent);
        if ( v4 >= 0 )
        {
          v4 = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(v25, &v33);
          if ( v4 >= 0 )
            v4 = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&Descendent, &v32);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Descendent);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      v5 = v33;
    }
    v31 = 0LL;
    v8 = 0LL;
    v25[0] = 0;
    v9 = 0;
    if ( v4 >= 0 )
    {
      v35.vt = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v5 + 104LL))(
             v5,
             &PKEY_DateModified,
             &v35);
      if ( v4 >= 0 )
      {
        pvar.vt = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v32 + 104LL))(
               v32,
               &PKEY_DateModified,
               &pvar);
        if ( v4 >= 0 )
        {
          GroupingDateRange = GetGroupingDateRange(
                                pvar.filetime,
                                v35.filetime,
                                &v31,
                                v25,
                                (enum GROUPING_DATE_RANGE *)&Descendent);
          v8 = v31;
          v4 = GroupingDateRange;
          v9 = v25[0];
        }
        PropVariantClear(&pvar);
      }
      PropVariantClear(&v35);
      if ( v4 >= 0 )
      {
        v13 = v9 - 1;
        v14 = (_QWORD *)((char *)v8 + 128 * (__int64)v13);
        do
        {
          if ( v13 < 0 )
            break;
          v4 = DuiExtensions::CreateElementFromMarkup<CSummaryGridTileElement>(
                 v12,
                 v11,
                 L"SummaryGridPickerDateTileElement",
                 &v31);
          if ( v4 >= 0 )
          {
            v15 = StrToID(L"ContentLineTop");
            v16 = v31;
            Descendent = DirectUI::Element::FindDescendent(v31, v15);
            v17 = Descendent;
            v18 = StrToID(L"ContentLineBottom");
            v19 = DirectUI::Element::FindDescendent(v16, v18);
            *(_QWORD *)v25 = v19;
            if ( v17 && v19 )
              v4 = 0;
            else
              v4 = -2147467259;
            if ( v4 < 0 )
              goto LABEL_36;
            v20 = Descendent;
            v21 = (__int64)v13 << 7;
            *((_QWORD *)v16 + 45) = *v14;
            DirectUI::Element::SetContentString(v20, (const unsigned __int16 *)((char *)v8 + v21 + 8));
            DirectUI::Element::SetContentString(
              *(DirectUI::Element **)v25,
              (const unsigned __int16 *)((char *)v8 + v21 + 68));
            memset(&pvar, 0, sizeof(pvar));
            *(_OWORD *)&v35.vt = 0uLL;
            if ( (GetLocaleInfoW(0x400u, 0xCu, (LPWSTR)&v35, 8) >= 0
               || (int)StringCchCatW(&v35.vt, 8LL, (char *)L" ") >= 0)
              && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                        (unsigned __int16 **)&pvar,
                        (const unsigned __int16 *)((char *)v8 + v21 + 8),
                        0xFFFFFFFFFFFFFFFFuLL) >= 0
              && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ConcatFormat(
                        (__int64 *)&pvar,
                        L"%s%s",
                        &v35,
                        (char *)v8 + v21 + 68) >= 0 )
            {
              DirectUI::Element::SetAccName(v16, *(const unsigned __int16 **)&pvar.vt);
            }
            v22 = a2[1];
            v4 = 0;
            if ( v22 != a2[3]
              || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         a2,
                         v22 + 1),
                  v4 >= 0) )
            {
              v23 = (struct GROUPING_DATE_ENTRY **)(*a2 + 8 * a2[1]++);
              if ( v23 )
                *v23 = v16;
            }
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&pvar);
            if ( v4 < 0 )
LABEL_36:
              DirectUI::Element::Destroy(v16, 1);
          }
          --v13;
          v14 -= 16;
        }
        while ( v4 >= 0 );
        operator delete(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  }
  return (unsigned int)v4;
}
