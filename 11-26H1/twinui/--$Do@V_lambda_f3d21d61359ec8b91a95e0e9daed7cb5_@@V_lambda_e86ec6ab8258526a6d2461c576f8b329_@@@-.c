/*
 * XREFs of ??$Do@V_lambda_f3d21d61359ec8b91a95e0e9daed7cb5_@@V_lambda_e86ec6ab8258526a6d2461c576f8b329_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_f3d21d61359ec8b91a95e0e9daed7cb5_@@AEBV_lambda_e86ec6ab8258526a6d2461c576f8b329_@@@Z @ 0x1803565A0
 * Callers:
 *     ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180359ED0 (-GetMany@-$SimpleVectorView@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqual.c)
 * Callees:
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x180216614 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_f3d21d61359ec8b91a95e0e9daed7cb5_,_lambda_e86ec6ab8258526a6d2461c576f8b329_>(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  _DWORD *v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rbx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a3 + 72LL) + 128LL))(
           *(_QWORD *)(*(_QWORD *)a3 + 72LL),
           **(unsigned int **)(a3 + 8),
           **(unsigned int **)(a3 + 16),
           **(_QWORD **)(a3 + 24),
           **(_QWORD **)(a3 + 32));
    XWinRT::IntVersionTag::IntVersionTag(&v13, a2);
    if ( a1[1] != v13 )
    {
      *a1 = -2147483636;
      if ( (v4 & 0x80000000) != 0 )
      {
        RoTransformError(v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        v8 = 0LL;
        v9 = **(_DWORD ***)a4;
        if ( *v9 )
        {
          do
          {
            v10 = *(__int64 **)(a4 + 8);
            v11 = *v10;
            WindowsDeleteString(*(HSTRING *)(*v10 + 8 * v8));
            *(_QWORD *)(v11 + 8 * v8) = 0LL;
            *(_QWORD *)(**(_QWORD **)(a4 + 8) + 8 * v8) = 0LL;
            v8 = (unsigned int)(v8 + 1);
            v9 = **(_DWORD ***)a4;
          }
          while ( (unsigned int)v8 < *v9 );
        }
        *v9 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
