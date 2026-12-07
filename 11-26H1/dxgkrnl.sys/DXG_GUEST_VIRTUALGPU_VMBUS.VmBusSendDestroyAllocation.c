/*
 * XREFs of ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?DestroyClientResourceUnsafe@DXGDEVICE@@AEAAXPEAVDXGRESOURCE@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        struct DXGALLOCATION **a6,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a7,
        PERESOURCE **a8)
{
  unsigned int v12; // r8d
  __int64 v13; // r8
  int v14; // ebp
  unsigned int v15; // r9d
  __int64 v16; // rdx
  const char *v17; // rdx
  __int128 v18; // [rsp+50h] [rbp-178h] BYREF
  int v19; // [rsp+60h] [rbp-168h]

  if ( a5 <= 0x8000 )
  {
    v12 = 48;
    if ( a5 )
    {
      v12 = 4 * a5 + 44;
    }
    v18 = 0LL;
    v19 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v18, this, v12, 0LL, 0LL, 0LL);
    v13 = v18;
    if ( (_QWORD)v18 )
    {
      v14 = 0;
      v15 = 0;
      *(_BYTE *)(v18 + 12) = 0;
      *(_DWORD *)(v13 + 12) &= 0x1FFu;
      *(_QWORD *)v13 = 0LL;
      *(_QWORD *)(v13 + 16) = 5LL;
      *(struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)(v13 + 36) = a7;
      *(_DWORD *)(v13 + 24) = a3;
      *(_DWORD *)(v13 + 8) = a2;
      *(_DWORD *)(v13 + 28) = a4;
      *(_DWORD *)(v13 + 32) = a5;
      if ( a5 )
      {
        do
        {
          v16 = v15++;
          *(_DWORD *)(v13 + 4 * v16 + 40) = *((_DWORD *)a6[v16] + 5);
        }
        while ( v15 < a5 );
      }
      if ( a8 && !DXGADAPTER::IsCoreResourceExclusiveOwner(a8[3]) )
      {
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)a8);
        v14 = 1;
      }
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
        (struct _KTHREAD **)this,
        (struct DXGVMBUSMESSAGE *)&v18,
        0LL,
        0LL);
      if ( v14 )
      {
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a8, v17);
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 10805;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate storage for input buffer",
        10805LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v18);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10795;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"NumAllocations is invalid", 10795LL, 0LL, 0LL, 0LL, 0LL);
  }
}
