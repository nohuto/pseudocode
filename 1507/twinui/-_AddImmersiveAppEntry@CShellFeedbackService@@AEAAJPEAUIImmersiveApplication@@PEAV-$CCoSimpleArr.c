/*
 * XREFs of ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026ACC8
 * Callers:
 *     ?GetRecentApplications@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802697C0 (-GetRecentApplications@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$BinarySearchEx@VCContextItemTimestampComparator@CShellFeedbackService@@@?$CTSimpleFixedArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCContextItemTimestampComparator@CShellFeedbackService@@AEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@PEA_K@Z @ 0x180267D7C (--$BinarySearchEx@VCContextItemTimestampComparator@CShellFeedbackService@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV567@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@012@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@$$QEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1802681FC (--$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL_ea_1802681FC.c)
 *     ??$_InsertAt@AEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@_K@Z @ 0x1802682F4 (--$_InsertAt@AEBV-$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@-$CTSimpleArray@V-$Com.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18052BDBC (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x18052C138 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 */

__int64 __fastcall CShellFeedbackService::_AddImmersiveAppEntry(
        __int64 a1,
        struct IImmersiveApplication *a2,
        _QWORD *a3)
{
  int NormalDisplayNameWithTitleSafe; // ebx
  __int64 v6; // rax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v7; // rdx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-39h] BYREF
  char *v11; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+58h] [rbp-11h]
  __int64 v16; // [rsp+60h] [rbp-9h] BYREF
  __int64 v17; // [rsp+68h] [rbp-1h]
  __int64 v18; // [rsp+70h] [rbp+7h]
  _BYTE v19[16]; // [rsp+78h] [rbp+Fh] BYREF
  char v20; // [rsp+88h] [rbp+1Fh] BYREF

  if ( (unsigned int)ImmersiveApplicationLayout::IsDesktopApp(a2, a2) )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    NormalDisplayNameWithTitleSafe = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _BYTE *))(*(_QWORD *)a2 + 80LL))(
                                       a2,
                                       v19);
    if ( NormalDisplayNameWithTitleSafe >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v6 = *(_QWORD *)a2;
      v17 = -1LL;
      v18 = -1LL;
      NormalDisplayNameWithTitleSafe = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v6 + 32))(
                                         a2,
                                         &v16);
      if ( NormalDisplayNameWithTitleSafe >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        v14 = -1LL;
        v15 = -1LL;
        NormalDisplayNameWithTitleSafe = IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(a2, v7, &v13);
        if ( NormalDisplayNameWithTitleSafe >= 0 )
        {
          v10 = 0LL;
          v11 = &v20;
          v12 = 1;
          NormalDisplayNameWithTitleSafe = Microsoft::WRL::Details::MakeAndInitialize<CFeedbackContextItem,IFeedbackContextItemInternal,enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001,_FILETIME *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                                             &v10,
                                             &v12,
                                             &v11,
                                             &v13,
                                             &v16);
          if ( NormalDisplayNameWithTitleSafe >= 0 )
          {
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>>::BinarySearchEx<CShellFeedbackService::CContextItemTimestampComparator>(
              a3,
              v8,
              (__int64)&v10,
              (unsigned __int64 *)&v11);
            NormalDisplayNameWithTitleSafe = CTSimpleArray<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>>::_InsertAt<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal> const &>(
                                               a3,
                                               &v10,
                                               (unsigned __int64)v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
  }
  return (unsigned int)NormalDisplayNameWithTitleSafe;
}
