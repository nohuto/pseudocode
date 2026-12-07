/*
 * XREFs of ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 * Callers:
 *     DrvCleanupGraphicsDevices
 *     OPMDestroyAllProtectedOutputs
 * Callees:
 *     ??1?$CList@VCOPMProtectedOutput@@@OPM@@QEAA@XZ
 *     ?AddElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJPEAVCOPMProtectedOutput@@PEAK@Z
 *     ?GetElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJKPEAPEAVCOPMProtectedOutput@@@Z
 *     ?GetFirstElementIndex@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAEPEAK@Z
 *     ?GetNextElementIndex@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAEKPEAK@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(
        __int64 a1,
        _DWORD *a2,
        void **a3)
{
  char i; // al
  __int64 v7; // rdx
  void *v8; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF

  v10 = 0;
  v9[0] = 0LL;
  v9[1] = 0LL;
  OPM::CMutex::Lock(a3);
  for ( i = OPM::CList<COPMProtectedOutput>::GetFirstElementIndex(a1, &v10);
        i;
        i = OPM::CList<COPMProtectedOutput>::GetNextElementIndex(a1, v10, &v10) )
  {
    v11 = 0LL;
    OPM::CList<COPMProtectedOutput>::GetElement(a1, v10, &v11);
    v7 = v11;
    if ( !a2 || *(_DWORD *)(v11 + 64) == *a2 && *(_DWORD *)(v11 + 68) == a2[1] )
    {
      LODWORD(v11) = 0;
      if ( (int)OPM::CList<COPMProtectedOutput>::AddElement((__int64)v9, v7, &v11) >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8LL * v10) = 0LL;
        --*(_DWORD *)(a1 + 8);
      }
    }
  }
  OPM::CMutex::Unlock((_KMUTANT **)a3);
  OPM::CList<COPMProtectedOutput>::~CList<COPMProtectedOutput>((__int64)v9, v8);
}
