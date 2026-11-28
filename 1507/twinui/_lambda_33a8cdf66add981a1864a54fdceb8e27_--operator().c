/*
 * XREFs of _lambda_33a8cdf66add981a1864a54fdceb8e27_::operator() @ 0x180268AFC
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContact@Contacts@ApplicationModel@5@PEAI@Z @ 0x1801E4920 (-GetMany@-$SimpleVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@V-$Vector@PEAVCon.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAI@Z @ 0x18023CB40 (-GetMany@-$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     _lambda_ec7748e80a6ef135eaf8cf575adfff3a_::operator() @ 0x180216008 (_lambda_ec7748e80a6ef135eaf8cf575adfff3a_--operator().c)
 *     _lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_::operator() @ 0x180268A60 (_lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_--operator().c)
 */

__int64 __fastcall lambda_33a8cdf66add981a1864a54fdceb8e27_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int32 v4; // edi
  int v5; // edx
  bool v6; // zf
  signed __int32 v7; // eax
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  signed __int32 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = a1[4];
  v9[0] = &v11;
  v9[1] = a1[1];
  v9[2] = a1[2];
  v3 = a1[3];
  v11 = v1;
  v4 = *(_DWORD *)(v1 + 64);
  v9[3] = v3;
  while ( 1 )
  {
    v5 = lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_::operator()((__int64)v9, v4, &v10);
    if ( v5 < 0 )
      break;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v10, v4);
    v6 = v4 == v7;
    v4 = v7;
    if ( v6 )
      break;
    lambda_ec7748e80a6ef135eaf8cf575adfff3a_::operator()(v2);
  }
  return (unsigned int)v5;
}
