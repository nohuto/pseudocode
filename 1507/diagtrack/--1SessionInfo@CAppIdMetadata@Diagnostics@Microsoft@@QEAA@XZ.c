/*
 * XREFs of ??1SessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E5AC
 * Callers:
 *     _Microsoft::Diagnostics::CThrottleMonitor::ClearAllProducers_::_1_::dtor$0 @ 0x1800E109D (_Microsoft--Diagnostics--CThrottleMonitor--ClearAllProducers_--_1_--dtor$0.c)
 *     _std::map__GUID_std::shared_ptr_Microsoft::Diagnostics::IForwarder__lessGuid_std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder_______::operator[]_::_1_::dtor$1 @ 0x1800E1124 (_std--map__GUID_std--shared_ptr_Microsoft--Diagnostics--IForwarder__lessGuid_std--a_ea_1800E1124.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders_::_1_::dtor$2 @ 0x1800E524C (_Microsoft--Diagnostics--CTriggerBuffer--EnableAllDisabledForwarders_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$0 @ 0x1800EA540 (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::SessionInfo::~SessionInfo(
        Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *this)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 2);
}
