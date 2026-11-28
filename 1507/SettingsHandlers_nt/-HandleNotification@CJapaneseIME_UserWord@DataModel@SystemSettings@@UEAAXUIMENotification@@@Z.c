/*
 * XREFs of ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180139ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ @ 0x18013BF7C (-_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::HandleNotification(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v4; // rbx
  const HSTRING__ *v5; // rdx
  const void *v6; // rdx
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  size_t Buffer[66]; // [rsp+50h] [rbp-228h] BYREF

  if ( *a2 == 2 )
  {
    v4 = (RTL_SRWLOCK *)(a1 - 192);
    SystemSettings::DataModel::CJapaneseIME_UserWord::_ClearText((SystemSettings::DataModel::CJapaneseIME_UserWord *)(a1 - 192));
    v5 = &stru_1802D8F80;
    *(_BYTE *)(a1 + 194) = 1;
LABEL_16:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
    goto LABEL_17;
  }
  if ( *a2 != 3 )
    return;
  if ( a2[1] == 1 )
  {
    v6 = *(const void **)(a1 + 120);
  }
  else
  {
    if ( a2[1] != 2 )
      goto LABEL_11;
    v6 = *(const void **)(a1 + 168);
  }
  if ( v6 )
  {
    Arguments = (va_list)(int)a2[2];
    if ( !FormatMessageW(0x2400u, v6, 0, 0, (LPWSTR)Buffer, 0x104u, &Arguments) )
      goto LABEL_14;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      a1 + 96,
      Buffer,
      0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
LABEL_11:
  if ( a2[1] != 3 )
    goto LABEL_14;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(a1 + 96, a1 + 144);
LABEL_13:
  *(_BYTE *)(a1 + 195) = 1;
LABEL_14:
  if ( *(_BYTE *)(a1 + 195) )
  {
    v4 = (RTL_SRWLOCK *)(a1 - 192);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802D6050);
    v5 = &stru_1802D6028;
    goto LABEL_16;
  }
LABEL_17:
  *(_BYTE *)(a1 + 192) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802D0A98);
}
