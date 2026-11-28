/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x1801BCDA8
 * Callers:
 *     __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::dtor$15 @ 0x180164F47 (__lambda_97dac79e72495e24c09f3bd21abee402_--operator()_--_1_--dtor$15.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$4 @ 0x18016500B (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$4.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x180165101 (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     __lambda_8062a2d967eb7801645a5aa3bf752222_::operator()_::_1_::dtor$0 @ 0x1801CCC4B (__lambda_8062a2d967eb7801645a5aa3bf752222_--operator()_--_1_--dtor$0.c)
 *     __lambda_11317e86d1fe8839e8d2a91e8155596b_::operator()_::_1_::dtor$2 @ 0x18037CD09 (__lambda_11317e86d1fe8839e8d2a91e8155596b_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
