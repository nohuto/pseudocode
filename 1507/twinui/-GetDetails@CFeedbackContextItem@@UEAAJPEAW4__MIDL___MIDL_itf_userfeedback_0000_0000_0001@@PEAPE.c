/*
 * XREFs of ?GetDetails@CFeedbackContextItem@@UEAAJPEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAPEAG1@Z @ 0x18026B710
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFeedbackContextItem::GetDetails(
        CFeedbackContextItem *this,
        enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  *a4 = 0LL;
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (__int64 *)this + 5,
             a3);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (__int64 *)this + 8,
             a4);
  return result;
}
