/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x18002B130
 * Callers:
 *     <none>
 * Callees:
 *     ??$_DoWithInvalidationCheck@V_lambda_9ecd322bf9622c4c792b1c3c8445738d_@@V_lambda_b39f1a9beb5df87c801169886f580f9d_@@@?$SimpleVectorView@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_9ecd322bf9622c4c792b1c3c8445738d_@@AEBV_lambda_b39f1a9beb5df87c801169886f580f9d_@@@Z @ 0x1800276FC (--$_DoWithInvalidationCheck@V_lambda_9ecd322bf9622c4c792b1c3c8445738d_@@V_lambda_b39f1a9beb5df87.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorView<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::IndexOf(
        __int64 a1,
        ...)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v3[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v4; // [rsp+68h] [rbp+18h] BYREF
  va_list va; // [rsp+68h] [rbp+18h]
  _DWORD *v6; // [rsp+70h] [rbp+20h] BYREF
  va_list va1; // [rsp+70h] [rbp+20h]
  _BYTE *v8; // [rsp+78h] [rbp+28h] BYREF
  va_list va2; // [rsp+78h] [rbp+28h]
  va_list va3; // [rsp+80h] [rbp+30h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v8 = va_arg(va3, _BYTE *);
  *v6 = 0;
  v3[0] = a1;
  *v8 = 0;
  va_copy((va_list)v2, va1);
  va_copy((va_list)&v2[1], va2);
  va_copy((va_list)&v3[1], va);
  va_copy((va_list)&v3[2], va1);
  va_copy((va_list)&v3[3], va2);
  return Windows::Foundation::Collections::Internal::SimpleVectorView<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_9ecd322bf9622c4c792b1c3c8445738d_,_lambda_b39f1a9beb5df87c801169886f580f9d_>(
           a1,
           (__int64)v3,
           (__int64)v2);
}
