/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ @ 0x14004ED2C
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 *     ??1CMachine@@UEAA@XZ @ 0x14003FF9C (--1CMachine@@UEAA@XZ.c)
 *     ??1CUser@@UEAA@XZ @ 0x14004EC2C (--1CUser@@UEAA@XZ.c)
 *     ??1CTraceCollector@@UEAA@XZ @ 0x14004EC9C (--1CTraceCollector@@UEAA@XZ.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140062EC0 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataStoreObject::~CDataStoreObject(CDataStoreObject *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v1 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
