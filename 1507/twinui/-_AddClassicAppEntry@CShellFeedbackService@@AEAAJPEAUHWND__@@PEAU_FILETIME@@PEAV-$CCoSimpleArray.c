/*
 * XREFs of ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AB70
 * Callers:
 *     ?GetRecentApplications@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802697C0 (-GetRecentApplications@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AE4C (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAV-$CCoSimpleArray@V-$C.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     GetLastError_0 @ 0x18013B49A (GetLastError_0.c)
 *     ??$BinarySearchEx@VCContextItemTimestampComparator@CShellFeedbackService@@@?$CTSimpleFixedArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCContextItemTimestampComparator@CShellFeedbackService@@AEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@PEA_K@Z @ 0x180267D7C (--$BinarySearchEx@VCContextItemTimestampComparator@CShellFeedbackService@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@012@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Z @ 0x1802680B0 (--$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL_ea_1802680B0.c)
 *     ??$_InsertAt@AEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@_K@Z @ 0x1802682F4 (--$_InsertAt@AEBV-$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@-$CTSimpleArray@V-$Com.c)
 *     ?_GetClassicApplicationFileDescription@CShellFeedbackService@@AEAAJPEBGPEAGI@Z @ 0x18026AF40 (-_GetClassicApplicationFileDescription@CShellFeedbackService@@AEAAJPEBGPEAGI@Z.c)
 *     SHExePathFromPid @ 0x18051B168 (SHExePathFromPid.c)
 */

__int64 __fastcall CShellFeedbackService::_AddClassicAppEntry(__int64 a1, HWND a2, __int64 a3, _QWORD *a4)
{
  CShellFeedbackService *v5; // rcx
  int ClassicApplicationFileDescription; // ebx
  unsigned int v7; // r9d
  signed int LastError_0; // eax
  __int64 v9; // rdx
  DWORD dwProcessId[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v15[264]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v16; // [rsp+4C0h] [rbp+3C0h] BYREF

  v16 = a3;
  v14[0] = 0;
  if ( GetWindowThreadProcessId(a2, dwProcessId) )
  {
    ClassicApplicationFileDescription = SHExePathFromPid(dwProcessId[0], v14);
  }
  else
  {
    LastError_0 = GetLastError_0();
    ClassicApplicationFileDescription = LastError_0;
    if ( LastError_0 > 0 )
      ClassicApplicationFileDescription = (unsigned __int16)LastError_0 | 0x80070000;
  }
  if ( ClassicApplicationFileDescription >= 0 )
  {
    memset(v13, 0, 24);
    ClassicApplicationFileDescription = CShellFeedbackService::_GetClassicApplicationFileDescription(v5, v14, v15, v7);
    if ( ClassicApplicationFileDescription >= 0 )
    {
      ClassicApplicationFileDescription = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                            (__int64)v13,
                                            (__int64)v15,
                                            0x104uLL);
      if ( ClassicApplicationFileDescription >= 0 )
      {
        v12 = 0LL;
        dwProcessId[0] = 0;
        ClassicApplicationFileDescription = Microsoft::WRL::Details::MakeAndInitialize<CFeedbackContextItem,IFeedbackContextItemInternal,enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001,_FILETIME * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short (&)[260]>(
                                              &v12,
                                              dwProcessId,
                                              &v16,
                                              v13,
                                              (__int64)v14);
        if ( ClassicApplicationFileDescription >= 0 )
        {
          CTSimpleFixedArray<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>>::BinarySearchEx<CShellFeedbackService::CContextItemTimestampComparator>(
            a4,
            v9,
            (__int64)&v12,
            (unsigned __int64 *)dwProcessId);
          ClassicApplicationFileDescription = CTSimpleArray<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>>::_InsertAt<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal> const &>(
                                                a4,
                                                &v12,
                                                *(unsigned __int64 *)dwProcessId);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  return (unsigned int)ClassicApplicationFileDescription;
}
