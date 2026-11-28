/*
 * XREFs of ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@012@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Z @ 0x1802680B0
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AB70 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV-$CCoSimpleArray.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackContextItemInternal@@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Z @ 0x180267FC0 (--$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_u.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFeedbackContextItem,IFeedbackContextItemInternal,enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001,_FILETIME * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short (&)[260]>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CFeedbackContextItem,IFeedbackContextItemInternal,enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001,_FILETIME * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short (&)[260]>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
