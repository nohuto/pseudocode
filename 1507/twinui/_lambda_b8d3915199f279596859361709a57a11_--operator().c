/*
 * XREFs of _lambda_b8d3915199f279596859361709a57a11_::operator() @ 0x1803BAA20
 * Callers:
 *     _lambda_ad3254903500959129db0626a28e8085_::operator() @ 0x1803BAB34 (_lambda_ad3254903500959129db0626a28e8085_--operator().c)
 *     ?GetMany@?$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4ContactFieldType@Contacts@ApplicationModel@5@PEAI@Z @ 0x1803C1620 (-GetMany@-$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V-$Vector@.c)
 *     ?GetMany@?$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4ContactFieldType@Contacts@ApplicationModel@5@PEAI@Z @ 0x1803C1750 (-GetMany@-$SimpleVectorIterator@W4ContactFieldType@Contacts@ApplicationModel@Window_ea_1803C1750.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_b8d3915199f279596859361709a57a11_::operator()(__int64 a1)
{
  __int64 i; // r9
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
    *(_DWORD *)(**(_QWORD **)(a1 + 8) + 4 * i) = 0;
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
