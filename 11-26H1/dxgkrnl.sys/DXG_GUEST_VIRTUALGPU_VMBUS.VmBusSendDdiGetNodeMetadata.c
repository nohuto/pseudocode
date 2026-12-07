/*
 * XREFs of ?VmBusSendDdiGetNodeMetadata@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 * Callers:
 *     ?DdiGetNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiGetNodeMetadata(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        struct _DXGK_NODEMETADATA *a3)
{
  __int64 v6; // rax
  int v7; // edi
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  unsigned int v13[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+70h] [rbp-90h]
  _OWORD v16[3]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v17[26]; // [rsp+1B0h] [rbp+B0h]
  int v18; // [rsp+1CCh] [rbp+CCh]

  v15 = 0;
  v14 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v14, this, 0x20u, 0LL, 0LL, 0LL);
  v6 = v14;
  if ( (_QWORD)v14 )
  {
    *(_BYTE *)(v14 + 12) = 0;
    *(_DWORD *)(v6 + 12) &= 0x1FFu;
    *(_QWORD *)v6 = 0LL;
    *(_DWORD *)(v6 + 8) = 0;
    *(_QWORD *)(v6 + 16) = 44LL;
    *(_DWORD *)(v6 + 24) = a2;
    v13[0] = 80;
    v7 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
           (struct _KTHREAD **)this,
           (struct DXGVMBUSMESSAGE *)&v14,
           (char *)v16,
           v13);
    if ( v7 < 0 || (v7 = -1073741823, v13[0] < 0x50) || (v7 = v18, v18 < 0) )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 8849;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendDdiGetNodeMetadata failed: 0x%I64x",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v8 = v16[1];
      *(_OWORD *)&a3->EngineType = v16[0];
      v9 = v16[2];
      *(_OWORD *)&a3->FriendlyName[6] = v8;
      v10 = *(_OWORD *)v17;
      *(_OWORD *)&a3->FriendlyName[14] = v9;
      v11 = *(_OWORD *)&v17[10];
      *(_OWORD *)&a3->FriendlyName[22] = v10;
      *(_OWORD *)&a3->FriendlyName[27] = v11;
    }
  }
  else
  {
    v7 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v14);
  return (unsigned int)v7;
}
