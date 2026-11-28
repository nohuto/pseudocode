/*
 * XREFs of _lambda_d51fff1a95a3df4199ecabf3e73bd3a3_::operator() @ 0x18022F310
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIDesktopAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180090E10 (-MoveNext@-$SimpleVectorIterator@PEAUIDesktopAppInfo@DataModel@SystemSettings@@V-$Vector@PEAUIDe.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_564f859634c9deb3ddf66747cf5bd090_@@V_lambda_b1f731cf535a923694496ebf07c6c086_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_564f859634c9deb3ddf66747cf5bd090_@@AEBV_lambda_b1f731cf535a923694496ebf07c6c086_@@@Z @ 0x180194730 (--$AtomicUpdate@V_lambda_564f859634c9deb3ddf66747cf5bd090_@@V_lambda_b1f731cf535a923694496ebf07c.c)
 *     _lambda_f8dfa9bd3b55b9cb6eb8cc957c161aee_::operator() @ 0x18022F15C (_lambda_f8dfa9bd3b55b9cb6eb8cc957c161aee_--operator().c)
 */

__int64 __fastcall lambda_d51fff1a95a3df4199ecabf3e73bd3a3_::operator()(__int64 *a1)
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
    return lambda_f8dfa9bd3b55b9cb6eb8cc957c161aee_::operator()((__int64)v5, *v3, (_DWORD *)(v1 + 40));
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_564f859634c9deb3ddf66747cf5bd090_,_lambda_b1f731cf535a923694496ebf07c6c086_>(
             (volatile signed __int32 *)v3,
             (__int64)v5,
             v2);
}
