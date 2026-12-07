/*
 * XREFs of ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?MapGpuVirtualAddressToAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGALLOCATION@@@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 *     DxgkMapGpuVirtualAddress
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        const struct DXGDEVICE *a3,
        int a4,
        unsigned int a5,
        struct D3DDDI_MAPGPUVIRTUALADDRESS *a6)
{
  char *v10; // rcx
  int v12; // eax
  int v13; // edi
  unsigned int v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-90h]
  char v17; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD v18[2]; // [rsp+180h] [rbp+80h] BYREF
  int v19; // [rsp+190h] [rbp+90h]

  v16 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x88u, 0LL, 0LL, 0LL);
  v10 = (char *)P[0];
  if ( P[0] )
  {
    *((_BYTE *)P[0] + 12) = 0;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *(_QWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = a2;
    *((_QWORD *)v10 + 2) = 17LL;
    *(struct D3DDDI_MAPGPUVIRTUALADDRESS *)(v10 + 24) = *a6;
    *((_DWORD *)v10 + 14) = a5;
    *((_DWORD *)v10 + 6) = a4;
    if ( a3 )
    {
      v12 = *((_DWORD *)a3 + 118);
    }
    else
    {
      v12 = 0;
    }
    *((_DWORD *)v10 + 32) = v12;
    v14[0] = 24;
    v13 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)P,
            (char *)v18,
            v14);
    if ( v13 < 0
      || (v13 = -1073741823, v14[0] < 0x18)
      || (v13 = v19, a6->VirtualAddress = v18[0], a6->PagingFenceValue = v18[1], v13 < 0) )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 12834;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendMapGpuVirtualAddress failed: 0x%I64x",
        v13,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v13;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v17 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
