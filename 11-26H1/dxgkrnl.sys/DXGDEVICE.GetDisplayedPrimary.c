/*
 * XREFs of ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 * Callers:
 *     ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 *     ?DisableTransitionalPrimaryAllocations@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SaveManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAXPEAVDXGDEVICE@@I@Z
 *     ?Unlock2@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@H@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     DxgkUnlock2Internal
 * Callees:
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

const struct DXGALLOCATION *__fastcall DXGDEVICE::GetDisplayedPrimary(struct _KTHREAD **this, unsigned int a2)
{
  __int64 v2; // rdi
  struct _KTHREAD *v4; // rbx
  unsigned __int64 *v5; // rcx
  unsigned __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _BYTE v10[8]; // [rsp+60h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+70h] [rbp-18h]

  v2 = a2;
  PushLock = (PULONG_PTR)(this + 38);
  v12 = 0;
  if ( this != (struct _KTHREAD **)-304LL && this[39] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          1510LL,
          v8,
          v9,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          230,
          0,
          0,
          0,
          0);
      }
    }
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v10);
  v4 = this[v2 + 131];
  if ( v12 == 1 )
  {
    v5 = PushLock;
    v12 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v5, 0);
  }
  else
  {
    if ( v12 != 2 )
    {
      return v4;
    }
    v7 = PushLock;
    v12 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
  }
  KeLeaveCriticalRegion();
  return v4;
}
