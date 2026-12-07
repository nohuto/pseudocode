/*
 * XREFs of ?VmBusSendUpdateAllocationProperty@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBVDXGPROCESS@@PEBVDXGPAGINGQUEUE@@PEBVDXGALLOCATION@@PEAUD3DDDI_UPDATEALLOCPROPERTY@@@Z
 * Callers:
 *     DxgkUpdateAllocationProperty
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        const struct DXGPROCESS *a2,
        const struct DXGPAGINGQUEUE *a3,
        const struct DXGALLOCATION *a4,
        struct D3DDDI_UPDATEALLOCPROPERTY *a5)
{
  char *v9; // rcx
  int v11; // r8d
  int v12; // edx
  int v13; // eax
  __int128 v14; // xmm0
  int v15; // edi
  unsigned int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+70h] [rbp-90h]
  char v19; // [rsp+74h] [rbp-8Ch] BYREF
  UINT64 v20; // [rsp+180h] [rbp+80h] BYREF
  int v21; // [rsp+188h] [rbp+88h]

  v18 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x40u, 0LL, 0LL, 0LL);
  v9 = (char *)P[0];
  if ( P[0] )
  {
    v11 = *((_DWORD *)a4 + 5);
    v12 = *((_DWORD *)a3 + 7);
    v13 = *((_DWORD *)a2 + 122);
    *((_BYTE *)P[0] + 12) = 0;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *(_QWORD *)v9 = 0LL;
    *((_DWORD *)v9 + 2) = v13;
    *((_QWORD *)v9 + 2) = 56LL;
    v14 = *(_OWORD *)&a5->hPagingQueue;
    v16[0] = 16;
    *(_OWORD *)(v9 + 24) = v14;
    *(_OWORD *)(v9 + 40) = *(_OWORD *)&a5->Flags.0;
    *((_QWORD *)v9 + 7) = *(_QWORD *)&a5->0;
    *((_DWORD *)v9 + 6) = v12;
    *((_DWORD *)v9 + 7) = v11;
    v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)P,
            (char *)&v20,
            v16);
    if ( v15 < 0 || (v15 = -1073741823, v16[0] < 0x10) || (v15 = v21, v21 < 0) )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 9957;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendUpdateAllocationProperty failed: 0x%I64x",
        v15,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      a5->PagingFenceValue = v20;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v15;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v19 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
