/*
 * XREFs of ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180386A3C
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028D880 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GeneratePlmSentinelName@@YAJPEBG0PEAPEAG@Z @ 0x1803869AC (-_GeneratePlmSentinelName@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall _GetPlmSentinel(__int64 a1, const unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  const unsigned __int16 *v6; // rcx
  signed int PlmSentinelName; // ebx
  HANDLE Event; // rax
  LPCWSTR lpName; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  *a4 = 0LL;
  lpName = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpName);
  v11 = -1LL;
  v12 = -1LL;
  PlmSentinelName = _GeneratePlmSentinelName(v6, a2, (unsigned __int16 **)&lpName);
  if ( PlmSentinelName >= 0 )
  {
    Event = CreateEventExW(0LL, lpName, 0, 0x1F0003u);
    *a4 = Event;
    if ( Event )
      PlmSentinelName = 0;
    else
      PlmSentinelName = ResultFromKnownLastError();
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpName);
  return (unsigned int)PlmSentinelName;
}
