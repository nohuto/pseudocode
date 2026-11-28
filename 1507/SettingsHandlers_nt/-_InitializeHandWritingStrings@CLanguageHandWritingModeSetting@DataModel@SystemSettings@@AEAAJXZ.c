/*
 * XREFs of ?_InitializeHandWritingStrings@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800F9520
 * Callers:
 *     ?GetPossibleValues@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F3CB0 (-GetPossibleValues@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspec.c)
 *     ?GetValue@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F6010 (-GetValue@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800F7FF0 (-SetValue@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingModeSetting::_InitializeHandWritingStrings(
        SystemSettings::DataModel::CLanguageHandWritingModeSetting *this)
{
  char *v1; // rbx
  unsigned __int16 **v3; // r8
  __int64 result; // rax
  unsigned __int16 **v5; // r8

  v1 = (char *)this + 272;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
  *((_QWORD *)v1 + 1) = -1LL;
  *((_QWORD *)v1 + 2) = -1LL;
  result = SystemSettings::DataModel::GetResourceStringById(
             (SystemSettings::DataModel *)L"SystemSettings_Language_HandwritingFreeHand",
             (STRSAFE_LPWSTR *)v1,
             v3);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 296);
    *((_QWORD *)this + 38) = -1LL;
    *((_QWORD *)this + 39) = -1LL;
    result = SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Language_HandwritingCharacter",
               (STRSAFE_LPWSTR *)this + 37,
               v5);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 320) = 1;
  }
  return result;
}
