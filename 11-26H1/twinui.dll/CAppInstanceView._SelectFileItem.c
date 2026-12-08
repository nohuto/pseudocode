/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z
 * Callees:
 *     ??$_Add@AEBUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJAEBUPickerItemSelected@CAppInstanceView@@PEA_K@Z
 *     ??0PickerItemSelected@CAppInstanceView@@QEAA@$$QEAU01@@Z
 *     ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61314401@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::_SelectFileItem(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IShellItem *a3)
{
  int SelectionMode; // ebx
  _QWORD *v7; // rax
  LPVOID *v8; // rdi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  void **v13; // rcx
  void *v15; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v19; // [rsp+98h] [rbp+48h] BYREF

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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61314401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61314401>::GetImpl'::`2'::impl) )
      {
        v17 = 0LL;
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v18 + 1, a3);
        SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (LPVOID *)&v17,
                          (__int64)a2,
                          (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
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
            {
              CAppInstanceView::PickerItemSelected::PickerItemSelected(v13, (void **)&v17);
            }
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
              SelectionMode = (*(__int64 (__fastcall **)(void *, _QWORD **))(*(_QWORD *)v15 + 32LL))(v15, &v19);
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
                {
                  SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppvOut + 152LL))(
                                    ppvOut,
                                    a3);
                }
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
        v7 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = (LPVOID *)v7;
        v19 = v7;
        if ( v7 )
        {
          *v7 = 0LL;
          v7[1] = 0LL;
          v7[2] = 0LL;
          v7[3] = 0LL;
          Microsoft::WRL::ComPtr<IShellItem>::operator=(v7 + 3, a3);
          SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            v8,
                            (__int64)a2,
                            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
          if ( SelectionMode < 0
            || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_Add<CAppInstanceView::PickerItemSelected const &>(
                                  (_QWORD *)this + 24,
                                  (__int64 *)v8,
                                  v9),
                SelectionMode < 0) )
          {
            CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
              (CAppInstanceView::PickerItemSelected *)v8,
              1);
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
              SelectionMode = (*(__int64 (__fastcall **)(void *, _QWORD **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v19);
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
                {
                  SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v15 + 152LL))(
                                    v15,
                                    a3);
                }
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
