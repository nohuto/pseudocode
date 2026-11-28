/*
 * XREFs of ?_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA624
 * Callers:
 *     ?GenerateSummaryViewTiles@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802C9770 (-GenerateSummaryViewTiles@CPickerSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElement@Dire.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z @ 0x1802B8DD0 (--$-0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z.c)
 *     ??$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridTileElement@@@Z @ 0x1802C7808 (--$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager.c)
 *     ??$ActivateInstance@U?$IVectorView@PEAVCharacterGrouping@Collation@Globalization@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAU?$IVectorView@PEAVCharacterGrouping@Collation@Globalization@Windows@@@Collections@01@@Z @ 0x1802C9450 (--$ActivateInstance@U-$IVectorView@PEAVCharacterGrouping@Collation@Globalization@Windows@@@Colle.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::_GenerateNameTiles(__int64 a1, __int64 a2)
{
  HSTRING v3; // rbx
  int v4; // ebx
  unsigned int v5; // r14d
  __int64 v6; // rdi
  struct DirectUI::Element *v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rdi
  DirectUI::Element *Descendent; // r15
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rax
  __int64 v15; // rdx
  DirectUI::Element **v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-40h] BYREF
  BOOL hasEmbedNull; // [rsp+44h] [rbp-3Ch] BYREF
  BOOL v24; // [rsp+48h] [rbp-38h] BYREF
  struct DirectUI::Element *v25; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-28h] BYREF

  v20 = 0LL;
  v3 = *Windows::Internal::StringReference::StringReference(&v26, (const unsigned __int16 (*)[51])a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v4 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IVectorView<Windows::Globalization::Collation::CharacterGrouping *>>(
         (__int64)v3,
         &v20);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 56LL))(v20, &v22);
    if ( v4 >= 0 )
    {
      while ( 1 )
      {
        if ( v5 >= v22 )
          goto LABEL_25;
        v18 = 0LL;
        v6 = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v18);
        if ( v4 >= 0 )
          break;
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        ++v5;
        if ( v4 < 0 )
          goto LABEL_25;
      }
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, &string);
      if ( v4 < 0 )
      {
LABEL_23:
        Windows::Internal::String::~String(&string);
        goto LABEL_24;
      }
      WindowsStringHasEmbeddedNull(string, &hasEmbedNull);
      if ( hasEmbedNull )
      {
        v4 = -2147467259;
        goto LABEL_23;
      }
      v19 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, &v19);
      if ( v4 >= 0 && v19 )
      {
        WindowsStringHasEmbeddedNull(v19, &v24);
        if ( v24 )
        {
          v4 = -2147467259;
        }
        else
        {
          v4 = DuiExtensions::CreateElementFromMarkup<CSummaryGridTileElement>(
                 v8,
                 v7,
                 L"SummaryGridPickerNameTileElement",
                 &v25);
          if ( v4 >= 0 )
          {
            v9 = StrToID(L"ContentLineBottom");
            v10 = v25;
            Descendent = DirectUI::Element::FindDescendent(v25, v9);
            if ( Descendent )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v10 + 384,
                     (__int64)StringRawBuffer,
                     0xFFFFFFFFFFFFFFFFuLL);
              if ( v4 >= 0 )
              {
                v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v19, 0LL);
                DirectUI::Element::SetContentString(Descendent, v13);
                v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v19, 0LL);
                DirectUI::Element::SetAccName(v10, v14);
                v15 = *(_QWORD *)(a2 + 8);
                v4 = 0;
                if ( v15 != *(_QWORD *)(a2 + 24)
                  || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                             a2,
                             v15 + 1),
                      v4 >= 0) )
                {
                  v16 = (DirectUI::Element **)(*(_QWORD *)a2 + 8 * (*(_QWORD *)(a2 + 8))++);
                  if ( v16 )
                    *v16 = v10;
                }
                if ( v4 >= 0 )
                  goto LABEL_22;
              }
            }
            else
            {
              v4 = -2147467259;
            }
            DirectUI::Element::Destroy(v10, 1);
          }
        }
      }
LABEL_22:
      Windows::Internal::String::~String(&v19);
      goto LABEL_23;
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v4;
}
