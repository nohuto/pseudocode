/*
 * XREFs of ?_Initialize@CAppSpaceLoadTask@@AEAAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z @ 0x1803371F8
 * Callers:
 *     ?s_CreateInstance@CAppSpaceLoadTask@@SAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@PEAPEAUIRunnableTask@@@Z @ 0x180337780 (-s_CreateInstance@CAppSpaceLoadTask@@SAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@PEAPEAUIRunnab.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

HRESULT __fastcall CAppSpaceLoadTask::_Initialize(
        CAppSpaceLoadTask *this,
        const struct APPSPACE_DATA *a2,
        struct IAppSpaceLoadSink *a3)
{
  HRESULT result; // eax
  __int64 v7; // rdx

  if ( !*((_QWORD *)a2 + 3)
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104),
        *((_QWORD *)this + 14) = -1LL,
        *((_QWORD *)this + 15) = -1LL,
        result = SHStrDupW(*((LPCWSTR *)a2 + 3), (LPWSTR *)this + 13),
        result >= 0) )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 128,
               *((_QWORD *)a2 + 4),
               0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      v7 = *((_QWORD *)a2 + 5);
      if ( v7 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 152,
          v7,
          0xFFFFFFFFFFFFFFFFuLL);
      result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)this + 80,
                 *((_QWORD *)a2 + 8),
                 0xFFFFFFFFFFFFFFFFuLL);
      if ( result >= 0 )
      {
        result = CMarshaledInterface::Marshal(
                   (__int64 *)this + 5,
                   (__int64)&GUID_d879551c_a2d1_f1ba_e36f_7033e994eca0,
                   (__int64)a3,
                   1);
        if ( result >= 0 )
        {
          *((_DWORD *)this + 48) = *(_DWORD *)a2;
          *((_DWORD *)this + 49) = *((_DWORD *)a2 + 1);
          *((_DWORD *)this + 50) = *((_DWORD *)a2 + 2);
          Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 6, *((_QWORD *)a2 + 2));
          *((_DWORD *)this + 44) = *((_DWORD *)a2 + 12);
          *((_DWORD *)this + 45) = *((_DWORD *)a2 + 13);
          *((_DWORD *)this + 46) = *((_DWORD *)a2 + 14);
          *((_DWORD *)this + 47) = *((_DWORD *)a2 + 15);
          *((_QWORD *)this + 26) = *((_QWORD *)a2 + 9);
          *((_QWORD *)this + 27) = *((_QWORD *)a2 + 10);
          *((_DWORD *)this + 58) = *((_DWORD *)a2 + 24);
          *((_DWORD *)this + 59) = *((_DWORD *)a2 + 25);
          *((_BYTE *)this + 240) = *((_BYTE *)a2 + 104);
          return SHGetIDListFromObject(*((IUnknown **)a2 + 11), (LPITEMIDLIST *)this + 28);
        }
      }
    }
  }
  return result;
}
