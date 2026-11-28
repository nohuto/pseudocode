/*
 * XREFs of ?GetName@CSubGroupMFUSortData@GridGrouping@@UEAAJPEAPEAG@Z @ 0x1802C18B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall GridGrouping::CSubGroupMFUSortData::GetName(
        GridGrouping::CSubGroupMFUSortData *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rax
  int v4; // ebx
  __int64 v6[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *((int *)this + 6);
  memset(v6, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v6,
         (HINSTANCE)&_ImageBase,
         *((unsigned int *)&GridGrouping::CSubGroupMFUSortData::c_rgMFUSubGroupNameResourceTable + v3));
  if ( v4 >= 0 )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v6,
           a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  return (unsigned int)v4;
}
