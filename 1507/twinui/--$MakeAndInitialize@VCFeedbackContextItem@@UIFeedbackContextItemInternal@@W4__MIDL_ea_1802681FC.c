/*
 * XREFs of ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV567@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@012@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@$$QEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1802681FC
 * Callers:
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026ACC8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV-$CCoSimpleArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV567@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackContextItemInternal@@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@$$QEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x18026810C (--$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL_ea_18026810C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFeedbackContextItem,IFeedbackContextItemInternal,enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001,_FILETIME *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CFeedbackContextItem,IFeedbackContextItemInternal,enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001,_FILETIME *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
