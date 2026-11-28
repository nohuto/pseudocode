/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x1802F8A00
 * Callers:
 *     ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x1802F88A0 (-IndexOf@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collection.c)
 * Callees:
 *     ??RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x1802F7338 (--RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        HSTRING *a2,
        unsigned int a3,
        HSTRING a4,
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  bool v11; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v11 = 0;
  result = 0LL;
  if ( a3 )
  {
    while ( (int)result >= 0 )
    {
      result = XWinRT::StringEquals::operator()(a1, a4, *a2, &v11);
      if ( (int)result >= 0 && v11 )
      {
        *a6 = 1;
        *a5 = v6;
        return result;
      }
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return result;
    }
  }
  return result;
}
