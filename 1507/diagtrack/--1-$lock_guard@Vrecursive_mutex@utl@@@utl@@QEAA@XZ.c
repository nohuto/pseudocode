/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x18005FB7C
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency_::_1_::dtor$0 @ 0x1800E5324 (_Microsoft--Diagnostics--CRingBufferEventStore--GetDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$0 @ 0x1800E5336 (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::Query_::_1_::dtor$0 @ 0x1800E5354 (_Microsoft--Diagnostics--CBuildStringMetadata--Query_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::Clear_::_1_::dtor$0 @ 0x1800E5366 (_Microsoft--Diagnostics--CRingBufferEventStore--Clear_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$0 @ 0x1800E5384 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull_::_1_::dtor$0 @ 0x1800E53EA (_Microsoft--Diagnostics--CRingBufferEventStore--GetPercentageFull_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping_::_1_::dtor$0 @ 0x1800E541A (_Microsoft--Diagnostics--CRingBufferEventStore--GetIdentityMapping_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::lock_guard<utl::recursive_mutex>::~lock_guard<utl::recursive_mutex>(LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
