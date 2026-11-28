/*
 * XREFs of ??R_lambda_0f97851211e14da811b001cf620a8457_@@QEBAJIPEAI@Z @ 0x180357F58
 * Callers:
 *     ??$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_0f97851211e14da811b001cf620a8457_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x18035544C (--$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984.c)
 *     ??$Do@V_lambda_5559b755aeaa184cec8bb919ac105ce7_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5559b755aeaa184cec8bb919ac105ce7_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x180355B74 (--$Do@V_lambda_5559b755aeaa184cec8bb919ac105ce7_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_0f97851211e14da811b001cf620a8457_::operator()(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // edx
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    v3 = a2 + 1;
    *a3 = v3;
    result = 0LL;
    ***(_BYTE ***)a1 = v3 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
