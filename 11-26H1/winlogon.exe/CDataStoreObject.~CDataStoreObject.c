/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ
 *     ??1CMachine@@UEAA@XZ
 *     ??1CTraceCollector@@UEAA@XZ
 *     ??1CUser@@UEAA@XZ
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CDataStoreObject::~CDataStoreObject(CDataStoreObject *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v1 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
}
