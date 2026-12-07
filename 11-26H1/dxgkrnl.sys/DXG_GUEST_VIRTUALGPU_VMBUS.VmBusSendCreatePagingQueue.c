/*
 * XREFs of ?VmBusSendCreatePagingQueue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEBU_D3DKMT_CREATEPAGINGQUEUE@@PEAUDXGKVMB_COMMAND_CREATEPAGINGQUEUE_RETURN@@@Z
 * Callers:
 *     ?CreatePagingQueue@DXGDEVICE@@QEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@PEAPEAVDXGPAGINGQUEUE@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreatePagingQueue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        const struct _D3DKMT_CREATEPAGINGQUEUE *a4,
        struct DXGKVMB_COMMAND_CREATEPAGINGQUEUE_RETURN *a5)
{
  __int64 v9; // rax
  int v10; // edi
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  unsigned int v14[4]; // [rsp+50h] [rbp-158h] BYREF
  __int128 v15; // [rsp+60h] [rbp-148h] BYREF
  int v16; // [rsp+70h] [rbp-138h]

  v16 = 0;
  v15 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v15, this, 0x38u, 0LL, 0LL, 0LL);
  v9 = v15;
  if ( (_QWORD)v15 )
  {
    v11 = *(_OWORD *)&a4->hDevice;
    *(_BYTE *)(v15 + 12) = 0;
    v12 = *(_OWORD *)&a4->FenceValueCPUVirtualAddress;
    *(_DWORD *)(v9 + 12) &= 0x1FFu;
    *(_OWORD *)(v9 + 24) = v11;
    *(_OWORD *)(v9 + 40) = v12;
    *(_DWORD *)(v9 + 24) = a3;
    *(_QWORD *)v9 = 0LL;
    *(_DWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 9LL;
    v14[0] = 24;
    v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v15,
            (char *)a5,
            v14);
    if ( v10 >= 0 && (v10 = -1073741823, v14[0] >= 0x18) && *((_DWORD *)a5 + 1) )
    {
      v10 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 9907;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreatePagingQueue failed: 0x%I64x",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    v10 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v15);
  return (unsigned int)v10;
}
