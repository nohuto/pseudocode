/*
 * XREFs of ?VmBusSendSetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@HE@Z
 * Callers:
 *     DxgkSetContextInProcessSchedulingPriority
 *     DxgkSetContextSchedulingPriority
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGCONTEXT *a3,
        int a4,
        unsigned __int8 a5)
{
  _BYTE *v9; // rbx
  int HostProcess; // eax
  unsigned int v12; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-148h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-138h]
  char v15; // [rsp+44h] [rbp-134h] BYREF

  v14 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, 0LL, 0LL, 0LL);
  v9 = P[0];
  if ( P[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    v9[12] = 0;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *((_DWORD *)v9 + 2) = HostProcess;
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 2) = 33LL;
    *((_DWORD *)v9 + 6) = *((_DWORD *)a3 + 7);
    v9[32] = a5;
    *((_DWORD *)v9 + 7) = a4;
    v12 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v14);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return v12;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v15 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
