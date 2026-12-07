/*
 * XREFs of ?VmBusSendInvalidateCache@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@II_K1@Z
 * Callers:
 *     DxgkInvalidateCache
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendInvalidateCache(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  struct DXGKVMB_COMMAND_BASE *v10; // rbx
  unsigned int v11; // ebx
  int v12; // eax
  struct DXGKVMB_COMMAND_BASE *v14[2]; // [rsp+30h] [rbp-148h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-138h]

  v15 = 0;
  *(_OWORD *)v14 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v14, this, 0x38u, 0LL, 0LL, 0LL);
  v10 = v14[0];
  if ( v14[0] )
  {
    *((_DWORD *)v10 + 2) = DXGPROCESS::GetHostProcess(a2);
    *((_QWORD *)v10 + 4) = a5;
    *((_BYTE *)v10 + 12) = 0;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *((_QWORD *)v10 + 5) = a6;
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 2) = 67LL;
    *((_DWORD *)v10 + 6) = a3;
    *((_DWORD *)v10 + 7) = a4;
    *((_QWORD *)v10 + 6) = 0LL;
    v12 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v14[1],
            v14[0],
            v15);
    v11 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(3LL, v12);
      WdLogGlobalForLineNumber = 13443;
    }
  }
  else
  {
    v11 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v14);
  return v11;
}
