/*
 * XREFs of ?VmBusSendSubmitPresentHistoryToken@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@U_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@PEAVDXGDEVICESYNCOBJECT@@@Z
 * Callers:
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitPresentHistoryToken(
        struct DXG_VMBUS_CHANNEL_BASE *a1,
        DXGPROCESS *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _BYTE *v12; // rdi
  int HostProcess; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-148h]
  char v20; // [rsp+44h] [rbp-144h] BYREF

  v19 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, a1, 0x48u, 0LL, 0LL, 0LL);
  v12 = P[0];
  if ( P[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    v12[12] = 0;
    *((_DWORD *)v12 + 3) &= 0x1FFu;
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = HostProcess;
    *((_QWORD *)v12 + 2) = 34LL;
    if ( a3 )
    {
      v15 = *(_DWORD *)(a3 + 28);
    }
    else
    {
      v15 = 0;
    }
    *((_DWORD *)v12 + 6) = v15;
    *((_QWORD *)v12 + 6) = a7;
    *((_QWORD *)v12 + 5) = a6;
    *((_QWORD *)v12 + 4) = a5;
    v16 = a8;
    *((_QWORD *)v12 + 7) = a4;
    if ( a8 )
    {
      v16 = *(_DWORD *)(a8 + 44);
    }
    *((_DWORD *)v12 + 16) = v16;
    v17 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)a1,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v19);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return v17;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v20 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
