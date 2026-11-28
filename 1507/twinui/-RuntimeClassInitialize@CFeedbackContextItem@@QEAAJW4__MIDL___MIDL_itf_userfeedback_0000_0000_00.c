/*
 * XREFs of ?RuntimeClassInitialize@CFeedbackContextItem@@QEAAJW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@PEBG2@Z @ 0x18026B75C
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackContextItemInternal@@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@AEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0BAE@G@Z @ 0x180267FC0 (--$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_u.c)
 *     ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV567@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackContextItemInternal@@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@$$QEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x18026810C (--$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL_ea_18026810C.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CFeedbackContextItem::RuntimeClassInitialize(__int64 a1, int a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 28) = *a3;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 64,
             a5,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 40,
             a4,
             0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
