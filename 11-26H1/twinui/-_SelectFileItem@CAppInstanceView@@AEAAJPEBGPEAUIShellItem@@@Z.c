/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18029887C
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1802983FC (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180090560 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z @ 0x1800C36A4 (-_EnsureCapacity@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ @ 0x180283A1C (--1PickerItemSelected@CAppInstanceView@@QEAA@XZ.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180283CAC (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ??$_Add@AEBUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJAEBUPickerItemSelected@CAppInstanceView@@PEA_K@Z @ 0x180288E98 (--$_Add@AEBUPickerItemSelected@CAppInstanceView@@@-$CTSimpleArray@UPickerItemSelected@CAppInstan.c)
 *     ??0PickerItemSelected@CAppInstanceView@@QEAA@$$QEAU01@@Z @ 0x180289E3C (--0PickerItemSelected@CAppInstanceView@@QEAA@$$QEAU01@@Z.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x180290080 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x180297E48 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61314401@@@details@wil@@QEAA_NXZ @ 0x180298D90 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61314401@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::_SelectFileItem(CAppInstanceView *this, const WCHAR *a2, struct IShellItem *a3)
{
  int SelectionMode; // ebx
  __int64 *v7; // rax
  CAppInstanceView::PickerItemSelected *v8; // rdi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  void **v13; // rcx
  void *v15; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v19; // [rsp+98h] [rbp+48h] BYREF

  SelectionMode = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, a2, 0LL) )
  {
    if ( (LODWORD(v19) = 0,
          SelectionMode = CAppInstanceView::GetSelectionMode(
                            (IUnknown **)this + 10,
                            (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v19),
          SelectionMode >= 0)
      && (_DWORD)v19 == 1
      || !(_DWORD)v19 && !*((_QWORD *)this + 25) )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61314401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61314401>::GetImpl'::`2'::impl) )
      {
        v17 = 0LL;
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v18 + 1, (__int64)a3);
        SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)&v17,
                          (__int64)a2,
                          0xFFFFFFFFFFFFFFFFuLL);
        if ( SelectionMode >= 0 )
        {
          SelectionMode = 0;
          v11 = *((_QWORD *)this + 25);
          if ( v11 != *((_QWORD *)this + 27)
            || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
                                  (_QWORD *)this + 24,
                                  v11 + 1,
                                  v10),
                SelectionMode >= 0) )
          {
            v12 = *((_QWORD *)this + 25);
            *((_QWORD *)this + 25) = v12 + 1;
            v13 = (void **)(*((_QWORD *)this + 24) + 32 * v12);
            if ( v13 )
              CAppInstanceView::PickerItemSelected::PickerItemSelected(v13, (void **)&v17);
          }
          if ( SelectionMode >= 0 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            SelectionMode = IUnknown_QueryService(
                              *((IUnknown **)this + 4),
                              &IID_IPickerInternal,
                              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                              &v15);
            if ( SelectionMode >= 0 )
            {
              LODWORD(v19) = 0;
              SelectionMode = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)v15 + 32LL))(v15, &v19);
              if ( (_DWORD)v19 == 1 )
              {
                ppvOut = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                SelectionMode = IUnknown_QueryService(
                                  *((IUnknown **)this + 4),
                                  &IID_IFilePickerInternal,
                                  &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                                  &ppvOut);
                if ( SelectionMode >= 0 )
                  SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppvOut + 152LL))(
                                    ppvOut,
                                    a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          }
        }
        CAppInstanceView::PickerItemSelected::~PickerItemSelected((CAppInstanceView::PickerItemSelected *)&v17);
      }
      else
      {
        v7 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = (CAppInstanceView::PickerItemSelected *)v7;
        v19 = v7;
        if ( v7 )
        {
          *v7 = 0LL;
          v7[1] = 0LL;
          v7[2] = 0LL;
          v7[3] = 0LL;
          Microsoft::WRL::ComPtr<IShellItem>::operator=(v7 + 3, (__int64)a3);
          SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            (__int64)v8,
                            (__int64)a2,
                            0xFFFFFFFFFFFFFFFFuLL);
          if ( SelectionMode < 0
            || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_Add<CAppInstanceView::PickerItemSelected const &>(
                                  (_QWORD *)this + 24,
                                  (__int64 *)v8,
                                  v9),
                SelectionMode < 0) )
          {
            CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(v8, 1);
          }
          else
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            SelectionMode = IUnknown_QueryService(
                              *((IUnknown **)this + 4),
                              &IID_IPickerInternal,
                              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                              &ppvOut);
            if ( SelectionMode >= 0 )
            {
              LODWORD(v19) = 0;
              SelectionMode = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v19);
              if ( (_DWORD)v19 == 1 )
              {
                v15 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
                SelectionMode = IUnknown_QueryService(
                                  *((IUnknown **)this + 4),
                                  &IID_IFilePickerInternal,
                                  &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                                  &v15);
                if ( SelectionMode >= 0 )
                  SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v15 + 152LL))(
                                    v15,
                                    a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)SelectionMode;
}
