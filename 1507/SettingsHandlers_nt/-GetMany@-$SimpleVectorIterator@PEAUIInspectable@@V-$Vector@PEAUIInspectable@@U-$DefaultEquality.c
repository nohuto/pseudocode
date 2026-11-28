/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x180029FA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_cfb35ed0eebc9b2329d91afc17f32f96_::operator() @ 0x180028440 (_lambda_cfb35ed0eebc9b2329d91afc17f32f96_--operator().c)
 *     _lambda_de29a1b552fea46e2d905ddefc78d37d_::operator() @ 0x18022F214 (_lambda_de29a1b552fea46e2d905ddefc78d37d_--operator().c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorIterator<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        ...)
{
  __int64 i; // r8
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10[6]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+28h] BYREF
  __int64 v12; // [rsp+90h] [rbp+30h] BYREF
  va_list va; // [rsp+90h] [rbp+30h]
  _DWORD *v14; // [rsp+98h] [rbp+38h] BYREF
  va_list va1; // [rsp+98h] [rbp+38h]
  va_list va2; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _DWORD *);
  v11 = a2;
  *v14 = 0;
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
    *(_QWORD *)(v12 + 8 * i) = 0LL;
  v4 = *(_DWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 56);
  va_copy((va_list)v9, va1);
  va_copy((va_list)&v9[1], va);
  v10[1] = (__int64)&v11;
  va_copy((va_list)&v10[2], va);
  va_copy((va_list)&v10[3], va1);
  v10[4] = (__int64)v9;
  v10[0] = a1;
  if ( v4 >= 0 )
  {
    v6 = lambda_cfb35ed0eebc9b2329d91afc17f32f96_::operator()(v10);
    v4 = v6;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v5 + 120) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_de29a1b552fea46e2d905ddefc78d37d_::operator()(v9, v7);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0LL);
  }
  return (unsigned int)v4;
}
