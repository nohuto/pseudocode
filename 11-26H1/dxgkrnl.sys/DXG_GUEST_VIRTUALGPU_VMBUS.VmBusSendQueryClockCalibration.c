/*
 * XREFs of ?VmBusSendQueryClockCalibration@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@@Z
 * Callers:
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryClockCalibration(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct _D3DKMT_QUERYCLOCKCALIBRATION *a3)
{
  char *v6; // rbx
  int HostProcess; // eax
  __int128 v9; // xmm0
  int v10; // ebx
  __int128 v11; // xmm1
  unsigned int v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  char v15; // [rsp+54h] [rbp-ACh] BYREF
  int v16; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v17[28]; // [rsp+164h] [rbp+64h]

  v14 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x40u, 0LL, 0LL, 0LL);
  v6 = (char *)P[0];
  if ( P[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    v6[12] = 0;
    *((_DWORD *)v6 + 3) &= 0x1FFu;
    *((_DWORD *)v6 + 2) = HostProcess;
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 2) = 62LL;
    v9 = *(_OWORD *)&a3->hAdapter;
    v12[0] = 32;
    *(_OWORD *)(v6 + 24) = v9;
    *(_OWORD *)(v6 + 40) = *(_OWORD *)((char *)&a3->ClockData.GpuFrequency + 4);
    *((_QWORD *)v6 + 7) = *(ULONGLONG *)((char *)&a3->ClockData.CpuClockCounter + 4);
    v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)P,
            (char *)&v16,
            v12);
    if ( v10 >= 0 )
    {
      if ( v12[0] >= 0x20 )
      {
        v10 = v16;
        v11 = *(_OWORD *)&v17[12];
        *(_OWORD *)&a3->ClockData.GpuFrequency = *(_OWORD *)v17;
        *(_OWORD *)((char *)&a3->ClockData.GpuClockCounter + 4) = v11;
      }
      else
      {
        v10 = -1073741811;
      }
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v10;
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
