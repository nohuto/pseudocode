/*
 * XREFs of ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020CDA0
 * Callers:
 *     _lambda_afc70d8da0f363d121f6605fdd469e40_::operator() @ 0x18020B1F0 (_lambda_afc70d8da0f363d121f6605fdd469e40_--operator().c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetHomeRegion(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.UserProfile.GlobalizationPreferences",
    0x34u,
    0x33u);
  v3 = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_01bf4326_ed37_4e96_b0e9_c1340d1ea158, &v12);
  if ( ActivationFactory >= 0 )
  {
    v5 = v12;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 80LL))(v5, &string);
    if ( ActivationFactory >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v9 = -1LL;
      do
        ++v9;
      while ( StringRawBuffer[v9] );
      ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, StringRawBuffer, v9, v11, a2);
    }
    Windows::Internal::String::~String(&string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)ActivationFactory;
}
