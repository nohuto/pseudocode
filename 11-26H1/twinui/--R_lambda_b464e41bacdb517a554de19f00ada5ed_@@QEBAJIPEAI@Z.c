/*
 * XREFs of ??R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z @ 0x1803581A0
 * Callers:
 *     ??$AtomicUpdate@V_lambda_b464e41bacdb517a554de19f00ada5ed_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_b464e41bacdb517a554de19f00ada5ed_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355560 (--$AtomicUpdate@V_lambda_b464e41bacdb517a554de19f00ada5ed_@@V_lambda_655e3ab7961e6f425311d36bf1b.c)
 *     ??$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355998 (--$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@-.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_b464e41bacdb517a554de19f00ada5ed_::operator()(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edi
  __int64 result; // rax

  v5 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 32LL)
                                                                              + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 32LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = v5 + ***(_DWORD ***)(a1 + 24);
  return result;
}
