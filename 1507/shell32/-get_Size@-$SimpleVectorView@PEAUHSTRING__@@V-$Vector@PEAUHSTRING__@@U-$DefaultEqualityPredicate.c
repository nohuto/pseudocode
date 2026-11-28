/*
 * XREFs of ?get_Size@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1802FB6F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1802F72EC @ 0x1802F72EC (sub_1802F72EC.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::get_Size(
        __int64 a1,
        _DWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rsi
  int v5; // eax
  _QWORD *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = a2;
  *a2 = 0;
  v3 = *(_DWORD *)(a1 + 72);
  v4 = *(_QWORD *)(a1 + 64);
  v7[0] = (_QWORD *)a1;
  v7[1] = &v8;
  if ( v3 >= 0 )
  {
    v5 = sub_1802F72EC(v7);
    v3 = v5;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v4 + 112) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v5 < 0 )
      {
        RoTransformError((unsigned int)v5, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        *v8 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
