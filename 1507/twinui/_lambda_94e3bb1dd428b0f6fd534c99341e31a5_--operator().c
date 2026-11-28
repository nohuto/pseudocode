/*
 * XREFs of _lambda_94e3bb1dd428b0f6fd534c99341e31a5_::operator() @ 0x1804017F0
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1803C51D0 (-MoveNext@-$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Windo_ea_1803C51D0.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_8de56b097ee75762a0800b693375cd50_@@V_lambda_478efc6a501940abec86c4b636b79243_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_8de56b097ee75762a0800b693375cd50_@@AEBV_lambda_478efc6a501940abec86c4b636b79243_@@@Z @ 0x1803AF80C (--$AtomicUpdate@V_lambda_8de56b097ee75762a0800b693375cd50_@@V_lambda_478efc6a501940abec86c4b636b.c)
 *     _lambda_588f9f2384200c29c0c7cd81f43be36b_::operator() @ 0x1803BA9C4 (_lambda_588f9f2384200c29c0c7cd81f43be36b_--operator().c)
 */

__int64 __fastcall lambda_94e3bb1dd428b0f6fd534c99341e31a5_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rax
  unsigned int *v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v5[0] = a1[1];
  v5[1] = &v6;
  v2 = (_BYTE ***)a1[2];
  v6 = v1;
  v3 = (unsigned int *)(v1 + 40);
  if ( *(_BYTE *)(v1 + 56) )
    return lambda_588f9f2384200c29c0c7cd81f43be36b_::operator()((__int64)v5, *v3, (_DWORD *)(v1 + 40));
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_8de56b097ee75762a0800b693375cd50_,_lambda_478efc6a501940abec86c4b636b79243_>(
             (volatile signed __int32 *)v3,
             (__int64)v5,
             v2);
}
