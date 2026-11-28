/*
 * XREFs of sub_1802F7044 @ 0x1802F7044
 * Callers:
 *     sub_1802F6ED4 @ 0x1802F6ED4 (sub_1802F6ED4.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1802F8140 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 *     ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1802F8230 (-GetMany@-$SimpleVectorView@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     ?Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z @ 0x1802F7D4C (-Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z.c)
 */

_DWORD **__fastcall sub_1802F7044(__int64 a1)
{
  __int64 i; // rsi
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    XWinRT::StringLifetimeTraits::Destroy((HSTRING *)(**(_QWORD **)(a1 + 8) + 8 * i));
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
