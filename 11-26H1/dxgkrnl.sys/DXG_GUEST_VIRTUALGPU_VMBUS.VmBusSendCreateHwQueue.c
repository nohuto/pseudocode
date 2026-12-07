/*
 * XREFs of ?VmBusSendCreateHwQueue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAXPEAU_D3DKMT_CREATEHWQUEUE@@PEAI@Z
 * Callers:
 *     ?InitializeOnHost@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateHwQueue(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        void *a4,
        struct _D3DKMT_CREATEHWQUEUE *a5,
        unsigned int *a6)
{
  UINT PrivateDriverDataSize; // edi
  unsigned int v12; // esi
  unsigned int v13; // edi
  char *v14; // rbx
  UINT v15; // eax
  const void *v16; // r12
  __int64 v17; // r14
  UINT v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdi
  UINT v21; // eax
  unsigned int v22; // [rsp+50h] [rbp-178h] BYREF
  unsigned int *v23; // [rsp+58h] [rbp-170h]
  void *v24[2]; // [rsp+60h] [rbp-168h] BYREF
  int v25; // [rsp+70h] [rbp-158h]

  v23 = a6;
  PrivateDriverDataSize = a5->PrivateDriverDataSize;
  if ( PrivateDriverDataSize <= 0x20000 )
  {
    v12 = 0;
    *(_OWORD *)v24 = 0LL;
    v13 = (PrivateDriverDataSize + 78) & 0xFFFFFFF8;
    v25 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v24, this, v13, 0LL, 0LL, 0LL);
    v14 = (char *)v24[0];
    if ( v24[0] )
    {
      *((_BYTE *)v24[0] + 12) = 0;
      *((_DWORD *)v14 + 3) &= 0x1FFu;
      *(_QWORD *)v14 = 0LL;
      *((_QWORD *)v14 + 2) = 50LL;
      *((_DWORD *)v14 + 2) = a2;
      *((_DWORD *)v14 + 14) = a3;
      *((_DWORD *)v14 + 15) = a5->Flags.0;
      *((_DWORD *)v14 + 16) = a5->PrivateDriverDataSize;
      v15 = a5->PrivateDriverDataSize;
      if ( v15 )
      {
        memmove(v14 + 68, a4, v15);
      }
      v22 = v13;
      v16 = v14 + 68;
      if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                  (struct _KTHREAD **)this,
                  (struct DXGVMBUSMESSAGE *)v24,
                  v14,
                  &v22) < 0
        || v22 < v13 )
      {
        v19 = v13;
        v20 = v22;
        LODWORD(v17) = -1073741823;
        WdLogSingleEntry2(2LL, v22, (unsigned int)v19);
        WdLogGlobalForLineNumber = 9148;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendSyncMessage failed. OutputSize:0x%I64x, OutputsizeOriginal:0x%I64x",
          v20,
          v19,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v17 = *((int *)v14 + 6);
        if ( (int)v17 < 0 )
        {
          WdLogSingleEntry1(2LL, *((int *)v14 + 6));
          WdLogGlobalForLineNumber = 9142;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"CreateHwQueue failed on host with Status: 0x%I64x",
            v17,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          *v23 = *((_DWORD *)v14 + 7);
          a5->hHwQueueProgressFence = *((_DWORD *)v14 + 8);
          a5->HwQueueProgressFenceGPUVirtualAddress = *((_QWORD *)v14 + 6);
          a5->HwQueueProgressFenceCPUVirtualAddress = (void *)*((_QWORD *)v14 + 5);
          v18 = a5->PrivateDriverDataSize;
          if ( v18 )
          {
            memmove(a4, v14 + 68, v18);
          }
        }
      }
      v21 = a5->PrivateDriverDataSize;
      if ( v21 )
      {
        memmove(a4, v16, v21);
      }
      v12 = v17;
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 9107;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for DXGKVMB_COMMAND_CREATEHWQUEUE",
        9107LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v24);
    return v12;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 9095;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PrivateDriverDataSize is invalid",
      9095LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
}
