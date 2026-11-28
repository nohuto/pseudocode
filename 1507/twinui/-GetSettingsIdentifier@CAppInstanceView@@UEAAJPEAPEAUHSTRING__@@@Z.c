/*
 * XREFs of ?GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DC1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetSettingsIdentifier(HSTRING *this, HSTRING *a2)
{
  HSTRING *v4; // rsi
  int Service; // ebx
  void *ppvOut[2]; // [rsp+20h] [rbp-98h] BYREF
  GUID rguid; // [rsp+30h] [rbp-88h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-78h] BYREF

  ppvOut[1] = (void *)-2LL;
  *a2 = 0LL;
  v4 = this + 35;
  if ( !WindowsIsStringEmpty(this[35]) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              (IUnknown *)*(this - 6),
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              ppvOut);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut[0] + 80LL))(ppvOut[0], &rguid);
    if ( Service >= 0 )
    {
      Service = StringFromGUID2(&rguid, sz, 39);
      if ( Service >= 0 )
        Service = Windows::Internal::String::_InitializeHelper(v4, sz);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( Service >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)Service;
}
