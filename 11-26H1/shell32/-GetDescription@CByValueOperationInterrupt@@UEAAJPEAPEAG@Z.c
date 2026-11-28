/*
 * XREFs of ?GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x180382FD0
 * Callers:
 *     ?GetDescription@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x180382FB0 (-GetDescription@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180302248 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall CByValueOperationInterrupt::GetDescription(CByValueOperationInterrupt *this, unsigned __int16 **a2)
{
  int v3; // ebx
  unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&v5,
         (__int64)this + 32);
  if ( v3 >= 0 )
  {
    *a2 = v5;
    v5 = 0LL;
    v7 = 0LL;
    v6 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v5);
  return (unsigned int)v3;
}
