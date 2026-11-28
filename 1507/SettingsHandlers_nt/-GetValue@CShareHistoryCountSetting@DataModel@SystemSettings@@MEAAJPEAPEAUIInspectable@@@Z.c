/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D97D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180022CEC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        struct IInspectable **a2)
{
  __int64 v4; // rcx
  int String; // ebx
  unsigned __int16 *v7[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+10h] BYREF
  DWORD v9; // [rsp+70h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 4;
  if ( SHGetValueW(
         *(HKEY *)(*((_QWORD *)this + 8) + 32LL),
         *(LPCWSTR *)(*((_QWORD *)this + 8) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 8) + 48LL),
         0LL,
         &v8,
         &v9)
    || (v4 = *((_QWORD *)this + 8), v8 < *(_DWORD *)(v4 + 20))
    || v8 > *(_DWORD *)(v4 + 16) )
  {
    v8 = *(_DWORD *)(*((_QWORD *)this + 8) + 24LL);
  }
  memset(v7, 0, sizeof(v7));
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v7,
             L"%i",
             v8);
  if ( String >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7[0], a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)String;
}
