/*
 * XREFs of ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18041C910
 * Callers:
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1804150F8 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18041B130 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800BDE34 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CPickerController::_IsExtensionInExtensionVector(__int64 a1, __int64 a2, const WCHAR *a3)
{
  bool v4; // r14
  unsigned int v5; // edi
  int v6; // esi
  HRESULT v7; // eax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v9; // rax
  HSTRING v11; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-31h] BYREF
  HSTRING newString[2]; // [rsp+48h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v16[4]; // [rsp+78h] [rbp+7h] BYREF

  newString[1] = (HSTRING)-2LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a3);
  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v12) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v12 )
        break;
      v11 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v5, &v11);
      if ( v6 >= 0 )
      {
        if ( WindowsCreateStringReference(L"*.", 2u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v7 = WindowsTrimStringStart(v11, string, newString);
        v6 = Windows::Internal::String::FreeAndAssignOnSuccess(v7, newString[0], &v11);
        if ( v6 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v16[0], 0LL);
          v9 = WindowsGetStringRawBuffer(v11, 0LL);
          v4 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2;
        }
      }
      Windows::Internal::String::~String(&v11);
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
