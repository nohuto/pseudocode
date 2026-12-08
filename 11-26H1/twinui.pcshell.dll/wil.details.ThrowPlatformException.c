/*
 * XREFs of ?ThrowPlatformException@details@wil@@YAXAEBUFailureInfo@2@PEB_W@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0String@Platform@@QE$AAA@PEB_W@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall __noreturn wil::details::ThrowPlatformException(
        wil::details *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  __int64 pExceptionObject; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v5; // [rsp+40h] [rbp+18h]
  struct IUnknown *Exception; // [rsp+48h] [rbp+20h]

  v5 = 0LL;
  v5 = Platform::String::String((HSTRING)this, a2);
  Exception = (struct IUnknown *)Platform::Exception::CreateException(*((unsigned int *)this + 2), (__int64)v5);
  pExceptionObject = __abi_winrt_ptr_ctor(Exception);
  throw (Platform::Exception **)&pExceptionObject;
}
