/*
 * XREFs of ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x1800E2F10
 * Callers:
 *     ??_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800E3240 (--_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::~CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>(
        SystemSettings::DataModel::CListSetting *this)
{
  unsigned __int64 i; // rdi
  HSTRING *v3; // rsi

  WindowsDeleteString(*((HSTRING *)this + 27));
  *((_QWORD *)this + 27) = 0LL;
  if ( *((_QWORD *)this + 23) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 24); ++i )
    {
      v3 = *(HSTRING **)(*((_QWORD *)this + 23) + 8 * i);
      if ( v3 )
      {
        WindowsDeleteString(v3[1]);
        v3[1] = 0LL;
        WindowsDeleteString(*v3);
        *v3 = 0LL;
        operator delete(v3);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 23));
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
}
