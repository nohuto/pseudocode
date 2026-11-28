/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801BD1C4
 * Callers:
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x180421AD7 (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::DeliverChainLinkEventInternal_::_1_::dtor$1 @ 0x1804F7C2B (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--DeliverChainLink_ea_1804F7C2B.c)
 *     _ModalExperienceDialog::DismissExperience_::_1_::dtor$1 @ 0x1804F7DA9 (_ModalExperienceDialog--DismissExperience_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::HandleChainLinkEvent_::_1_::dtor$1 @ 0x1804F873C (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--HandleChainLinkE_ea_1804F873C.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x1804F8ABD (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
