/*
 * XREFs of ?CreatePhysicalMonitor@CMonitorAPI@@QEAAJAEAU_LUID@@KPEAPEAX@Z
 * Callers:
 *     ?CreatePhysicalMonitor@@YAJAEAU_LUID@@KPEAPEAX@Z
 * Callees:
 *     ??0CPhysicalMonitorHandle@@QEAA@AEAU_LUID@@KPEAJ@Z
 *     ?AddHandleToTable@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAVCPhysicalMonitorHandle@@PEAPEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CMonitorAPI::CreatePhysicalMonitor(CMonitorAPI *this, struct _LUID *a2, unsigned int a3, void **a4)
{
  CPhysicalMonitorHandle *Pool2; // rax
  CPhysicalMonitorHandle *v9; // rax
  CPhysicalMonitorHandle *v10; // rdi
  unsigned int v11; // ebx
  void *v13; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v14[16]; // [rsp+28h] [rbp-10h] BYREF
  int v15; // [rsp+40h] [rbp+8h] BYREF

  OPM::CAutoMutex::CAutoMutex((__int64)v14, (__int64)this);
  v13 = 0LL;
  v15 = 0;
  Pool2 = (CPhysicalMonitorHandle *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x60uLL, 'c2iG');
  if ( Pool2 && (v9 = CPhysicalMonitorHandle::CPhysicalMonitorHandle(Pool2, a2, a3, &v15), (v10 = v9) != 0LL) )
  {
    if ( v15 < 0
      || (v15 = OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::AddHandleToTable(
                  (__int64)this + 8,
                  (__int64)v9,
                  &v13),
          v11 = v15,
          v15 < 0) )
    {
      (**(void (__fastcall ***)(CPhysicalMonitorHandle *, __int64))v10)(v10, 1LL);
      v11 = v15;
    }
    else
    {
      *a4 = v13;
    }
  }
  else
  {
    v11 = -1073741801;
    v15 = -1073741801;
  }
  OPM::CAutoMutex::~CAutoMutex((__int64)v14);
  return v11;
}
