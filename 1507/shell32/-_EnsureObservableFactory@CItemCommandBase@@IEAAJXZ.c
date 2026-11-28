/*
 * XREFs of ?_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ @ 0x180582A00
 * Callers:
 *     ?GetCustomProperty@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1805827C0 (-GetCustomProperty@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

__int64 __fastcall CItemCommandBase::_EnsureObservableFactory(CItemCommandBase *this)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  __int64 v3; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  v1 = (__int64 *)((char *)this + 176);
  result = 0LL;
  if ( !*((_QWORD *)this + 22) )
  {
    v5 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableObjectFactory",
      0x31u,
      0x30u);
    v3 = v5;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v1);
    return RoGetActivationFactory(v3, &GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, v1);
  }
  return result;
}
