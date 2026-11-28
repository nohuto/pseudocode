/*
 * XREFs of ??$AtomicUpdate@V_lambda_b464e41bacdb517a554de19f00ada5ed_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_b464e41bacdb517a554de19f00ada5ed_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355560
 * Callers:
 *     ??$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355998 (--$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@-.c)
 * Callees:
 *     ??R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ @ 0x1801A54F4 (--R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ.c)
 *     ??R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z @ 0x1803581A0 (--R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_b464e41bacdb517a554de19f00ada5ed_,_lambda_655e3ab7961e6f425311d36bf1b4d043_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _QWORD **a3)
{
  unsigned __int32 v3; // ebx
  bool v7; // zf
  signed __int32 v8; // eax
  int v9; // r9d
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v11 = 0;
    v9 = _lambda_b464e41bacdb517a554de19f00ada5ed_::operator()(a2, v3, &v11);
    if ( v9 < 0 )
      break;
    v8 = _InterlockedCompareExchange(a1, v11, v3);
    v7 = v3 == v8;
    v3 = v8;
    if ( v7 )
      break;
    _lambda_a48c5e3dfac3d77b8cb80be38d1ed481_::operator()(a3);
  }
  return (unsigned int)v9;
}
