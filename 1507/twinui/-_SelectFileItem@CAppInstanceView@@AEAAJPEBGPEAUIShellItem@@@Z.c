/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1803E0D20
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1803E0B64 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UZOOM_LOGO_SCALE_REQUEST@@@@@@QEAAJ_K0@Z @ 0x1803A9E20 (-_EnsureCapacity@-$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UZOOM.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x1803CE5F8 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ??$_InternalSetAtIndex@AEBUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAX_KAEBUPickerItemSelected@CAppInstanceView@@@Z @ 0x1803D6E34 (--$_InternalSetAtIndex@AEBUPickerItemSelected@CAppInstanceView@@@-$CTSimpleArray@UPickerItemSele.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1803DC100 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x1803E0838 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_SelectFileItem(CAppInstanceView *this, const WCHAR *a2, struct IShellItem *a3)
{
  int Service; // ebx
  __int64 *v7; // rax
  __int64 *v8; // rsi
  void *v9; // r8
  __int64 v10; // rdx
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+38h] BYREF

  ppvOut[1] = (void *)-2LL;
  Service = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, a2, 0LL) )
  {
    if ( (Service = CAppInstanceView::GetSelectionMode(
                      (IUnknown **)this + 9,
                      (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v14),
          Service >= 0)
      && (_DWORD)v14 == 1
      || !(_DWORD)v14 && !*((_QWORD *)this + 21) )
    {
      v7 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      v14 = v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        v7[2] = 0LL;
        v7[3] = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v8 + 3, (__int64)a3);
        Service = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v8,
                    (__int64)a2,
                    0xFFFFFFFFFFFFFFFFuLL);
        if ( Service >= 0 )
        {
          Service = 0;
          v10 = *((_QWORD *)this + 21);
          if ( v10 != *((_QWORD *)this + 23)
            || (Service = CTSimpleArray<ZOOM_LOGO_SCALE_REQUEST,4294967294,CTPolicyCoTaskMem<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardCompareHelper<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardMergeHelper<ZOOM_LOGO_SCALE_REQUEST>>::_EnsureCapacity(
                            (__int64)this + 160,
                            v10 + 1,
                            v9),
                Service >= 0) )
          {
            CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_InternalSetAtIndex<CAppInstanceView::PickerItemSelected const &>(
              (_QWORD *)this + 20,
              (*((_QWORD *)this + 21))++,
              v8);
          }
          if ( Service >= 0 )
          {
            v8 = 0LL;
            ppvOut[0] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
            Service = IUnknown_QueryService(
                        *((IUnknown **)this + 3),
                        &IID_IPickerInternal,
                        &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                        ppvOut);
            if ( Service >= 0 )
            {
              Service = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v14);
              if ( (_DWORD)v14 == 1 )
              {
                v12 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
                Service = IUnknown_QueryService(
                            *((IUnknown **)this + 3),
                            &IID_IFilePickerInternal,
                            &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d,
                            &v12);
                if ( Service >= 0 )
                  Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v12 + 152LL))(v12, a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
          }
        }
        if ( v8 )
          CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
            (CAppInstanceView::PickerItemSelected *)v8,
            1);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Service;
}
