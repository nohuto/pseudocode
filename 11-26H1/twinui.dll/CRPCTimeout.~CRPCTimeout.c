/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ
 * Callers:
 *     __lambda_4832b4d1665146efa32a4ac58052b304_::operator()_::_1_::dtor$0
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$19
 *     __lambda_f23464dc34e1e476ac4053c35c420903_::operator()_::_1_::dtor$2
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$2
 *     _CKeyboardOcclusionMitigation::_RestorePreviousWindowState_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
