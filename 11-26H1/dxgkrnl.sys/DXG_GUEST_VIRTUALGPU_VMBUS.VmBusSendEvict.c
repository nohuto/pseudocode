/*
 * XREFs of ?VmBusSendEvict@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIUD3DDDI_EVICT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K@Z
 * Callers:
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEvict(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        struct D3DDDI_EVICT_FLAGS a4,
        unsigned int a5,
        const struct DXGALLOCATIONREFERENCE *a6,
        unsigned __int64 *a7)
{
  __int64 v11; // rcx
  unsigned int v13; // r9d
  __int64 v14; // r8
  int v15; // esi
  unsigned int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+70h] [rbp-90h]
  unsigned __int64 v19; // [rsp+180h] [rbp+80h] BYREF

  if ( a5 - 1 > 0x7FFF )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 12193;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"NumAllocation is invalid", 12193LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  else
  {
    v17 = 0LL;
    v18 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v17, this, 4 * a5 + 36, 0LL, 0LL, 0LL);
    v11 = v17;
    if ( (_QWORD)v17 )
    {
      v13 = 0;
      *(_BYTE *)(v17 + 12) = 0;
      *(_DWORD *)(v11 + 12) &= 0x1FFu;
      *(_QWORD *)v11 = 0LL;
      *(_QWORD *)(v11 + 16) = 12LL;
      *(_DWORD *)(v11 + 8) = a2;
      *(struct D3DDDI_EVICT_FLAGS *)(v11 + 28) = a4;
      *(_DWORD *)(v11 + 24) = a3;
      *(_DWORD *)(v11 + 32) = a5;
      if ( a5 )
      {
        do
        {
          v14 = v13++;
          *(_DWORD *)(v11 + 4 * v14 + 36) = *(_DWORD *)(*((_QWORD *)a6 + v14) + 20LL);
        }
        while ( v13 < a5 );
      }
      v16[0] = 8;
      v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
              (struct _KTHREAD **)this,
              (struct DXGVMBUSMESSAGE *)&v17,
              (char *)&v19,
              v16);
      if ( v15 < 0 || (v15 = -1073741823, v16[0] < 8) )
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 12226;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendEvict failed: 0x%I64x",
          v15,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v15 = 0;
        *a7 = v19;
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v17);
      return (unsigned int)v15;
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 12201;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate storage for input buffer",
        12201LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v17);
      return 3221225495LL;
    }
  }
}
