/*
 * XREFs of sub_180470738 @ 0x180470738
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1804720A0 (-MoveNext@-$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemC.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$AtomicUpdate@V_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@V_lambda_e42a9699658dcb23f1cfccbcc923af6c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@AEBV_lambda_e42a9699658dcb23f1cfccbcc923af6c_@@@Z @ 0x18046F1A4 (--$AtomicUpdate@V_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@V_lambda_e42a9699658dcb23f1cfccbcc92.c)
 *     sub_18047034C @ 0x18047034C (sub_18047034C.c)
 */

__int64 __fastcall sub_180470738(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rax
  unsigned int *v3; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = *a1;
  v5[0] = a1[1];
  v5[1] = &v6;
  v2 = (_BYTE ***)a1[2];
  v6 = v1;
  v3 = (unsigned int *)(v1 + 40);
  if ( *(_BYTE *)(v1 + 56) )
    return sub_18047034C((__int64)v5, *v3, (_DWORD *)(v1 + 40));
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_24449b7f1b919a489a6fec9d1ab7d359_,_lambda_e42a9699658dcb23f1cfccbcc923af6c_>(
             (volatile signed __int32 *)v3,
             (__int64)v5,
             v2);
}
