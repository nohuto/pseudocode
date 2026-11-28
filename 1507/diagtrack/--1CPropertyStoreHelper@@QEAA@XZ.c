/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18007D12C
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId_::_1_::dtor$4 @ 0x1800E84F4 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetConnectedAccountId_--_1_--dtor$4.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}
