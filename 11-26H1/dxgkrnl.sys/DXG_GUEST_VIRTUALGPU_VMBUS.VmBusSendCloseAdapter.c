/*
 * XREFs of ?VmBusSendCloseAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXI@Z
 * Callers:
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 */

void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCloseAdapter(DXG_GUEST_VIRTUALGPU_VMBUS *this, int a2)
{
  __int64 v4; // rax
  __int128 v5; // [rsp+30h] [rbp-138h] BYREF
  int v6; // [rsp+40h] [rbp-128h]

  v6 = 0;
  v5 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v5, this, 0x20u, 0LL, 0LL, 0LL);
  v4 = v5;
  if ( (_QWORD)v5 )
  {
    *(_BYTE *)(v5 + 12) = 0;
    *(_DWORD *)(v4 + 12) &= 0x1FFu;
    *(_QWORD *)v4 = 0LL;
    *(_DWORD *)(v4 + 8) = 0;
    *(_QWORD *)(v4 + 16) = 15LL;
    *(_DWORD *)(v4 + 24) = a2;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage((struct _KTHREAD **)this, (struct DXGVMBUSMESSAGE *)&v5, 0LL, 0LL);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v5);
}
