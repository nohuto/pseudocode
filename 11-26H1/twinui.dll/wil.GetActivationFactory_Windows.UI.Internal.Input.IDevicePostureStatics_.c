/*
 * XREFs of ??$GetActivationFactory@UIDevicePostureStatics@Input@Internal@UI@Windows@@@wil@@YA?AV?$com_ptr_t@UIDevicePostureStatics@Input@Internal@UI@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 * Callers:
 *     ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::GetActivationFactory<Windows::UI::Internal::Input::IDevicePostureStatics>(_QWORD *a1)
{
  unsigned int v2; // eax
  UINT32 v3; // edx
  HRESULT v4; // eax
  int ActivationFactory; // eax
  wil::details::in1diag3 *v6; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  string = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x27u);
  v3 = v2 - 1;
  if ( v2 > 0x27 )
  {
    v3 = 39;
  }
  v4 = WindowsCreateStringReference(L"Windows.UI.Internal.Input.DevicePosture", v3, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
LABEL_7:
    wil::details::in1diag3::Throw_Hr(
      v6,
      1860LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)ActivationFactory,
      1);
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_f0f9e14c_9bbb_5d77_aa9d_46bf52d97c9e,
                        (__int64)a1);
  v6 = retaddr;
  if ( ActivationFactory < 0 )
  {
    goto LABEL_7;
  }
  return a1;
}
