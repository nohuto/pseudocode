/*
 * XREFs of ??1CTraceCollector@@UEAA@XZ @ 0x14004EC9C
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003B32C (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x14004EC60 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 * Callees:
 *     WaitForAndDeleteWait @ 0x1400397D4 (WaitForAndDeleteWait.c)
 *     ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x14004013C (--1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x14004ED00 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CTraceCollector::~CTraceCollector(HMODULE *this)
{
  PTP_WAIT *v2; // rcx
  HMODULE v3; // rcx

  *this = (HMODULE)&CTraceCollector::`vftable';
  v2 = (PTP_WAIT *)(this + 12);
  if ( *v2 )
    WaitForAndDeleteWait(v2);
  Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper(this + 13);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 11);
  v3 = this[10];
  this[10] = 0LL;
  if ( v3 )
    operator delete(v3, 0x90uLL);
  CDataStoreObject::~CDataStoreObject((CDataStoreObject *)this);
}
