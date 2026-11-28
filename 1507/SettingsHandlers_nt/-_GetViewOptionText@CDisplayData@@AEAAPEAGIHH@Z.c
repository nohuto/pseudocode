/*
 * XREFs of ?_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z @ 0x1800CFBE8
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CA440 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CF1B8 (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall CDisplayData::_GetViewOptionText(CDisplayData *this, int a2, int a3, int a4)
{
  __int64 v6; // rbx
  unsigned __int16 **v7; // r8
  __int64 v8; // rbx
  va_list Arguments[2]; // [rsp+48h] [rbp-28h] BYREF
  LPCVOID lpSource; // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]
  __int64 v13; // [rsp+68h] [rbp-8h]
  __int64 Buffer; // [rsp+80h] [rbp+10h] BYREF

  Buffer = 0LL;
  v6 = (unsigned int)(a2 - 315);
  lpSource = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
  v12 = -1LL;
  v13 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)(&off_1802E0BE0)[v6],
              (STRSAFE_LPWSTR *)&lpSource,
              v7) >= 0 )
  {
    Arguments[0] = (va_list)(a3 + 1);
    Arguments[1] = (va_list)(a4 + 1);
    FormatMessageW(0x2500u, lpSource, 0, 0, (LPWSTR)&Buffer, 0, Arguments);
  }
  v8 = Buffer;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
  return (unsigned __int16 *)v8;
}
