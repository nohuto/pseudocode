/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x18001D010
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator() @ 0x18001D05C (_lambda_d1e543e32deb761d4b0a6b2d9b3a008a_--operator().c)
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18017152C (--0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this,
        const unsigned __int16 *a2)
{
  char v2; // bl
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+60h] [rbp+18h] BYREF

  v5 = a2;
  v2 = 0;
  v6 = 0;
  _lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(v4, this, &v5, &v6);
  if ( (int)lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()(v4) >= 0 )
    return v6 != 0;
  return v2;
}
