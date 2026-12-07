/*
 * XREFs of ?HandleVirtualMachineReset@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DeleteGpadl@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     ?DestroyVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAXXZ
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGGLOBAL@@VDXGPROCESS@@@@QEBAPEAVDXGPROCESS@@XZ
 */

void __fastcall DXGGLOBAL::HandleVirtualMachineReset(DXGGLOBAL *this)
{
  __int64 v2; // rdx
  __int64 *v3; // rdx
  unsigned int v4; // edx
  DXG_GUEST_GLOBAL_VMBUS *v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v7);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 55, 0);
  _InterlockedIncrement((volatile signed __int32 *)this + 114);
  v2 = *((_QWORD *)this + 53);
  v6[0] = (char *)this + 424;
  while ( 1 )
  {
    v6[1] = v2;
    if ( !DXGNODELIST<DXGGLOBAL,DXGPROCESS>::ITERATOR::GetCurrent(v6) )
    {
      break;
    }
    *(_DWORD *)(DXGNODELIST<DXGGLOBAL,DXGPROCESS>::ITERATOR::GetCurrent(v6) + 488) = 0;
    v2 = *v3;
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 114);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 55, 0);
  KeLeaveCriticalRegion();
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)this + 464));
  v4 = *((_DWORD *)this + 431);
  if ( v4 )
  {
    DXG_GUEST_GLOBAL_VMBUS::DeleteGpadl(*((struct _KTHREAD ***)this + 212), v4);
    *((_DWORD *)this + 431) = 0;
  }
  v5 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)this + 212);
  if ( v5 )
  {
    DXG_GUEST_GLOBAL_VMBUS::DestroyVmBusChannel(v5);
  }
  *((_QWORD *)this + 59) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 58, 0);
  KeLeaveCriticalRegion();
}
