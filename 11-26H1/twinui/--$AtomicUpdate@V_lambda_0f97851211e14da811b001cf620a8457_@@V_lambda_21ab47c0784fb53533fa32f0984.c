/*
 * XREFs of ??$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_0f97851211e14da811b001cf620a8457_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x18035544C
 * Callers:
 *     ??$Do@V_lambda_5559b755aeaa184cec8bb919ac105ce7_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5559b755aeaa184cec8bb919ac105ce7_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x180355B74 (--$Do@V_lambda_5559b755aeaa184cec8bb919ac105ce7_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@-.c)
 * Callees:
 *     ??R_lambda_0f97851211e14da811b001cf620a8457_@@QEBAJIPEAI@Z @ 0x180357F58 (--R_lambda_0f97851211e14da811b001cf620a8457_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_0f97851211e14da811b001cf620a8457_,_lambda_21ab47c0784fb53533fa32f0984bde81_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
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
    v9 = _lambda_0f97851211e14da811b001cf620a8457_::operator()(a2, v3, &v11);
    if ( v9 < 0 )
      break;
    v8 = _InterlockedCompareExchange(a1, v11, v3);
    v7 = v3 == v8;
    v3 = v8;
    if ( v7 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v9;
}
