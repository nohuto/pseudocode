/*
 * XREFs of ??1CTraceCollector@@UEAA@XZ
 * Callers:
 *     ??_GCTraceCollector@@UEAAPEAXI@Z
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CDataStoreObject@@MEAA@XZ
 *     ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     WaitForAndDeleteWait
 */

void __fastcall CTraceCollector::~CTraceCollector(CTraceCollector *this)
{
  PTP_WAIT *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CTraceCollector::`vftable';
  v2 = (PTP_WAIT *)((char *)this + 96);
  if ( *v2 )
  {
    WaitForAndDeleteWait(v2);
  }
  Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper((HMODULE *)this + 13);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 11);
  v3 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v3 )
  {
    operator delete(v3);
  }
  CDataStoreObject::~CDataStoreObject(this);
}
