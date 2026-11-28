/*
 * XREFs of ??1?$unique_ptr@U_SID@@ULocalFreeDeleter@@@std@@QEAA@XZ @ 0x18000351C
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::dtor$6 @ 0x1800DE21D (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::SetTokenAclOnFile_::_1_::dtor$0 @ 0x1800DEC1D (_Microsoft--Diagnostics--Utils--SetTokenAclOnFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1800DEC7D (_Microsoft--Diagnostics--Utils--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl_::_1_::dtor$0 @ 0x1800DEF32 (_Microsoft--Diagnostics--RecursivelyDeleteDirectoryImpl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl_::_1_::dtor$2 @ 0x1800DEF4A (_Microsoft--Diagnostics--RecursivelyDeleteDirectoryImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory_::_1_::dtor$1 @ 0x1800DF3F3 (_Microsoft--Diagnostics--Utils--ExpandAndCreateDirectory_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$9 @ 0x1800E4ECB (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::CreateTempDirectory_::_1_::dtor$3 @ 0x1800E4FDD (_Microsoft--Diagnostics--CEscalationWorkItem--CreateTempDirectory_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::CopyOutputDirectory_::_1_::dtor$6 @ 0x1800E5079 (_Microsoft--Diagnostics--CEscalationWorkItem--CopyOutputDirectory_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId_::_1_::dtor$0 @ 0x1800E84C4 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetConnectedAccountId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetWindowsAccountHash_::_1_::dtor$0 @ 0x1800E852A (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetWindowsAccountHash_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWTrigger::RecordOtherEventHeaderProperties_::_1_::dtor$11 @ 0x1800E9D2B (_Microsoft--Diagnostics--CETWTrigger--RecordOtherEventHeaderProperties_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$4 @ 0x1800EA4C2 (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor$3 @ 0x1800EA4EC (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningSessionUserSid_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$4 @ 0x1800EAF1F (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>(void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
