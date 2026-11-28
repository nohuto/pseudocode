/*
 * XREFs of ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E3B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Get@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAPEAUHSTRING__@@@Z @ 0x1800E1E6C (--$Get@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800E217C (--$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 *     ?_findByTag@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x1800E4984 (-_findByTag@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatfor.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::GetValue(
        _QWORD *a1,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char v6; // si
  HSTRING *v7; // rbx
  HRESULT v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  HSTRING newString; // [rsp+50h] [rbp+30h] BYREF
  struct IInspectable *v13; // [rsp+58h] [rbp+38h] BYREF
  HSTRING string; // [rsp+60h] [rbp+40h] BYREF
  __int64 v15; // [rsp+68h] [rbp+48h]

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SpeechPlatform::Settings::Get<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>(&string) < 0
      || (v6 = 1,
          (v7 = (HSTRING *)SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByTag(
                             a1,
                             string)) == 0LL) )
    {
      v6 = 0;
      v7 = (HSTRING *)SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByTag(
                        a1,
                        a1[27]);
      if ( !v7 )
      {
        v5 = -2147024637;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          68LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)0x80070103LL);
LABEL_16:
        WindowsDeleteString(string);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        return v5;
      }
    }
    newString = 0LL;
    WindowsDeleteString(0LL);
    newString = 0LL;
    v8 = WindowsDuplicateString(*v7, &newString);
    v5 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v8 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, &v13);
      v5 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
        *a2 = v13;
        if ( !v6 )
        {
          v15 = a1[27];
          SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>();
        }
        v5 = 0;
        goto LABEL_15;
      }
      v9 = 72LL;
    }
    else
    {
      v9 = 70LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
      (const char *)(unsigned int)v8);
LABEL_15:
    WindowsDeleteString(newString);
    newString = 0LL;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    43LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
