/*
 * XREFs of ?DestroyHandle@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 * Callers:
 *     ?DestroyProtectedOutput@COPM@@QEAAJPEAX@Z
 * Callees:
 *     ?GetHandleObject@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAPEAVCOPMProtectedOutput@@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandle(
        __int64 a1,
        unsigned __int64 a2,
        void **a3)
{
  unsigned int v4; // esi
  int HandleObject; // edi
  void (__fastcall ***v9)(_QWORD, __int64); // rdi
  int v10; // ebx
  void (__fastcall ***v11)(_QWORD, __int64); // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v11 = 0LL;
  OPM::CMutex::Lock(a3);
  HandleObject = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::GetHandleObject(a1, a2, &v11);
  if ( HandleObject >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)a2) = 0LL;
    --*(_DWORD *)(a1 + 8);
    OPM::CMutex::Unlock((_KMUTANT **)a3);
    v9 = v11;
    v10 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v11)[1])(v11);
    (**v9)(v9, 1LL);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    return v4;
  }
  else
  {
    OPM::CMutex::Unlock((_KMUTANT **)a3);
    return (unsigned int)HandleObject;
  }
}
