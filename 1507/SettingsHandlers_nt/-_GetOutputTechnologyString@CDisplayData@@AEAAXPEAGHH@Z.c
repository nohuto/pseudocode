/*
 * XREFs of ?_GetOutputTechnologyString@CDisplayData@@AEAAXPEAGHH@Z @ 0x1800CF3A8
 * Callers:
 *     ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800CFAA4 (-_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDisplayData::_GetOutputTechnologyString(CDisplayData *this, char *a2, __int64 a3, int a4)
{
  int v5; // ebx
  int v6; // r9d
  unsigned __int16 **v7; // r8
  unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  *(_WORD *)a2 = 0;
  if ( a4 == 0x80000000 )
  {
    v5 = 354;
  }
  else
  {
    v6 = a4 & 0x7FFFFFFF;
    v5 = v6 + 340;
    if ( (unsigned int)(v6 + 1) > 0xF )
      v5 = 339;
  }
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)*(&off_1802E0B60 + v5 - 339),
              &v8,
              v7) >= 0 )
    StringCchCopyW(a2, 64LL, (char *)v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
}
