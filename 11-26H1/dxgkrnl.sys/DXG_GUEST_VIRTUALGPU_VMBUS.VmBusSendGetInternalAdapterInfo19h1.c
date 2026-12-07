/*
 * XREFs of ?VmBusSendGetInternalAdapterInfo19h1@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1@@@Z
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo19h1(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1 *a2)
{
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // xmm1_8
  unsigned int v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-A0h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  __int128 v11; // [rsp+180h] [rbp+80h] BYREF
  __int64 v12; // [rsp+190h] [rbp+90h]

  v10 = 0;
  v9 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v9, this, 0x18u, 0LL, 0LL, 0LL);
  v4 = v9;
  v8[0] = 24;
  *(_BYTE *)(v9 + 12) = 0;
  *(_DWORD *)(v4 + 12) &= 0x1FFu;
  *(_QWORD *)v4 = 0LL;
  *(_DWORD *)(v4 + 8) = 0;
  *(_QWORD *)(v4 + 16) = 36LL;
  v5 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
         (struct _KTHREAD **)this,
         (struct DXGVMBUSMESSAGE *)&v9,
         (char *)&v11,
         v8);
  if ( v5 < 0 || (v5 = -1073741823, v8[0] < 0x18) )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 10151;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendGetInternalAdapterInfo failed: 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v5 = 0;
    v6 = v12;
    *(_OWORD *)a2 = v11;
    *((_QWORD *)a2 + 2) = v6;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v9);
  return (unsigned int)v5;
}
