/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x18002A090
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _lambda_de29a1b552fea46e2d905ddefc78d37d_::operator() @ 0x18022F214 (_lambda_de29a1b552fea46e2d905ddefc78d37d_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        _DWORD *a5)
{
  int v8; // ebx
  _DWORD *v9; // r14
  int v10; // eax
  __int64 v11; // rdx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v8 = *(_DWORD *)(a1 + 72);
  v9 = *(_DWORD **)(a1 + 64);
  v13[0] = &a5;
  v13[1] = &v14;
  if ( v8 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, _QWORD, void *, _DWORD *))(*(_QWORD *)v9 + 128LL))(
            v9,
            a2,
            a3,
            v14,
            a5);
    v8 = v10;
    if ( *(_DWORD *)(a1 + 76) != v9[30] )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v10 < 0 )
      {
        RoTransformError((unsigned int)v10, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_de29a1b552fea46e2d905ddefc78d37d_::operator()(v13, v11);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v8, 0LL);
  }
  return (unsigned int)v8;
}
