/*
 * XREFs of ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callers:
 *     ?DestroyPhysicalMonitorsOwnedByProcess@CMonitorAPI@@QEAAXPEAX@Z
 * Callees:
 *     ??1?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAA@XZ
 *     ?AddElement@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAJPEAVCPhysicalMonitorHandle@@PEAK@Z
 *     ?GetElement@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAJKPEAPEAVCPhysicalMonitorHandle@@@Z
 *     ?GetFirstElementIndex@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAEPEAK@Z
 *     ?GetNextElementIndex@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAEKPEAK@Z
 */

__int64 __fastcall OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::DestroyHandlesOwnedByProcess(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char i; // al
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+10h] BYREF
  int v11; // [rsp+68h] [rbp+28h] BYREF

  v10 = 0;
  v9[0] = 0LL;
  v9[1] = 0LL;
  OPM::CAutoMutex::CAutoMutex((__int64)v8, a3);
  for ( i = OPM::CList<CPhysicalMonitorHandle>::GetFirstElementIndex(a1, &v10);
        i;
        i = OPM::CList<CPhysicalMonitorHandle>::GetNextElementIndex(a1, v10, &v10) )
  {
    v7 = 0LL;
    OPM::CList<CPhysicalMonitorHandle>::GetElement(a1, v10, &v7);
    if ( (unsigned __int8)OPM::CMonitorPDO::DoesProcessOwnProtectedOutput(v7, a2) )
    {
      v11 = 0;
      if ( (int)OPM::CList<CPhysicalMonitorHandle>::AddElement((__int64)v9, v7, &v11) >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8LL * v10) = 0LL;
        --*(_DWORD *)(a1 + 8);
      }
    }
  }
  OPM::CAutoMutex::~CAutoMutex((__int64)v8);
  return OPM::CList<CPhysicalMonitorHandle>::~CList<CPhysicalMonitorHandle>((__int64)v9);
}
