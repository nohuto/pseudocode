/*
 * XREFs of ?GenerateDisplayString@CSharePlatformHost@@UEAAJW4ShareDisplayString@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 */

__int64 __fastcall CSharePlatformHost::GenerateDisplayString(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // edx
  int v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  unsigned __int16 v10; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int16 *v11; // [rsp+88h] [rbp+38h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v3 = dword_18044B7B0[a2];
  v5 = -2147467259;
  v11 = 0LL;
  v10 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v3,
         (__int64)a3,
         (const unsigned __int16 **)&v11,
         &v10) )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v7,
           (__int64)v11,
           (IRawElementProviderSimple *)v10);
    if ( v5 >= 0 )
    {
      *a3 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v5;
}
