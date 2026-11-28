/*
 * XREFs of ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x180120278
 * Callers:
 *     ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F5EC0 (-GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 *     ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800F6200 (-GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?_GetRareCharactersSupportedSetting@CHandWritingData@@AEAAJXZ @ 0x1801209D0 (-_GetRareCharactersSupportedSetting@CHandWritingData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTabtipUserKeyDWORDSetting(LPCWSTR lpValue, unsigned int a2, unsigned int *a3)
{
  LSTATUS v5; // eax
  signed int v6; // ebx
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF

  *a3 = a2;
  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 0x20019u, &hkey);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, lpValue, 0x10u, 0LL, a3, &pcbData);
    if ( (ValueW & 0xFFFFFFFD) != 0 )
    {
      if ( ValueW > 0 )
        v6 = (unsigned __int16)ValueW | 0x80070000;
      else
        v6 = ValueW;
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)v6;
}
