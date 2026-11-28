/*
 * XREFs of ??1?$shared_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x18005D4DC
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor$2 @ 0x1800E51B0 (_Microsoft--Diagnostics--CTriggerBuffer--GetNextTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::AddTrigger_::_1_::dtor$1 @ 0x1800E51CE (_Microsoft--Diagnostics--CTriggerBuffer--AddTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders_::_1_::dtor$1 @ 0x1800E5240 (_Microsoft--Diagnostics--CTriggerBuffer--EnableAllDisabledForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$5 @ 0x1800E57AA (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::shared_lock<utl::shared_mutex>::~shared_lock<utl::shared_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    ReleaseSRWLockShared(*(PSRWLOCK *)a1);
}
