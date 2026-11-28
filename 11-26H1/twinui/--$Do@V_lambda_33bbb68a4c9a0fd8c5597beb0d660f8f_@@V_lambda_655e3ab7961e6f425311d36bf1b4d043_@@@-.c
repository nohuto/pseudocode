/*
 * XREFs of ??$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355998
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageFolder@Storage@5@PEAI@Z @ 0x180359E30 (-GetMany@-$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolder.c)
 * Callees:
 *     ??R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ @ 0x1801A54F4 (--R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ.c)
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x180216614 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 *     ??$AtomicUpdate@V_lambda_b464e41bacdb517a554de19f00ada5ed_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_b464e41bacdb517a554de19f00ada5ed_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355560 (--$AtomicUpdate@V_lambda_b464e41bacdb517a554de19f00ada5ed_@@V_lambda_655e3ab7961e6f425311d36bf1b.c)
 *     ??R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z @ 0x1803581A0 (--R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>,XWinRT::IntVersionTag>::Do<_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_,_lambda_655e3ab7961e6f425311d36bf1b4d043_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD **a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  _QWORD **v9; // rdx
  __int64 v10; // rax
  bool v11; // zf
  unsigned int v12; // eax
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v9 = (_QWORD **)a3[4];
    v14[0] = &v15;
    v14[1] = a3[1];
    v14[2] = a3[2];
    v10 = a3[3];
    v15 = v8;
    v11 = *(_BYTE *)(v8 + 56) == 0;
    v14[3] = v10;
    if ( v11 )
      v12 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_b464e41bacdb517a554de19f00ada5ed_,_lambda_655e3ab7961e6f425311d36bf1b4d043_>(
              (volatile signed __int32 *)(v8 + 40),
              (__int64)v14,
              v9);
    else
      v12 = _lambda_b464e41bacdb517a554de19f00ada5ed_::operator()(v14, *(unsigned int *)(v8 + 40), v8 + 40);
    v4 = v12;
    XWinRT::IntVersionTag::IntVersionTag(&v15, a2);
    if ( a1[1] != (_DWORD)v15 )
    {
      *a1 = -2147483636;
      if ( (v4 & 0x80000000) != 0 )
      {
        RoTransformError(v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_a48c5e3dfac3d77b8cb80be38d1ed481_::operator()(a4);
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
