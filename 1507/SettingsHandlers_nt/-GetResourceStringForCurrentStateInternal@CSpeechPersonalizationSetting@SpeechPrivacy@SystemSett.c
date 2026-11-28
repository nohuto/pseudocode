/*
 * XREFs of ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x1800E0EC8
 * Callers:
 *     ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0C90 (-GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        const unsigned __int16 *a2,
        struct IInspectable **a3)
{
  const wchar_t *v5; // r9
  __int64 result; // rax
  unsigned __int16 v7[2]; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v8[524]; // [rsp+34h] [rbp-224h] BYREF

  *(_DWORD *)v7 = 0;
  memset_0(v8, 0, 0x204uLL);
  v5 = L"On";
  if ( !byte_180372268 )
    v5 = L"Off";
  result = StringCchPrintfW(v7, 260LL, L"SystemSettings_Privacy_Personalization_Personalization_%s_%s", v5, a2);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a3);
  return result;
}
