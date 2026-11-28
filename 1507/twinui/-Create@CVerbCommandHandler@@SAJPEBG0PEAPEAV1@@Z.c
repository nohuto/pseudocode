/*
 * XREFs of ?Create@CVerbCommandHandler@@SAJPEBG0PEAPEAV1@@Z @ 0x1802A905C
 * Callers:
 *     ?Create@CVerbCommandHandler@@SAJIPEBGPEAPEAV1@@Z @ 0x1802A8FBC (-Create@CVerbCommandHandler@@SAJIPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCVerbCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVerbCommandHandler@@@12@XZ @ 0x1802A8C88 (--$Make@VCVerbCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCVerbCommandHandler@@@12@XZ.c)
 */

__int64 __fastcall CVerbCommandHandler::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct CVerbCommandHandler **a3)
{
  struct CVerbCommandHandler *v6; // rdi
  int v7; // ebx
  struct CVerbCommandHandler *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CVerbCommandHandler>(&v9);
  v6 = v9;
  if ( v9 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v9 + 16,
           (__int64)a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v6 + 40,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        v9 = 0LL;
        *a3 = v6;
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
