/*
 * XREFs of ?Initialize@CImmersiveOpenBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180028FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenBase::Initialize(
        CImmersiveOpenBase *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 24,
           a2,
           -1LL);
}
