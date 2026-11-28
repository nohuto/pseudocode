/*
 * XREFs of ?GetName@CSubGroupInstallOrderSortData@GridGrouping@@UEAAJPEAPEAG@Z @ 0x1802C17E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall GridGrouping::CSubGroupInstallOrderSortData::GetName(const FILETIME *this, unsigned __int16 **a2)
{
  __int64 dwHighDateTime; // rax
  int Error; // ebx
  int v5; // eax
  wchar_t *v7[3]; // [rsp+20h] [rbp-38h] BYREF
  _SYSTEMTIME v8; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  dwHighDateTime = (int)this[4].dwHighDateTime;
  memset(v7, 0, sizeof(v7));
  if ( (_DWORD)dwHighDateTime == 7 )
  {
    if ( !FileTimeToSystemTime(this + 2, &v8) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_8;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           v7,
           L"%d",
           v8.wYear);
  }
  else
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (__int64)v7,
           (HINSTANCE)&_ImageBase,
           *((unsigned int *)&GridGrouping::CSubGroupInstallOrderSortData::c_rgRangeNameResourceTable + dwHighDateTime));
  }
  Error = v5;
  if ( v5 >= 0 )
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (__int64 *)v7,
              a2);
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)Error;
}
