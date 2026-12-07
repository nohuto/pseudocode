/*
 * XREFs of ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN@@@@YAPEAUDXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AllocateRefCountedBuffer@CRefCountedBuffer@@SAPEAV1@IIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsIFlipFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?QuerySwapChainBindingStatusFromVm@DXGVIRTUALMACHINE@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAK@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitVailPresentHistoryToken(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v4; // r15
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD *RefCountedBuffer; // rsi
  unsigned int v13; // r13d
  struct _KTHREAD **v14; // r12
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-69h]
  int v20; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v21; // [rsp+64h] [rbp-25h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v23; // [rsp+80h] [rbp-9h] BYREF
  int v24; // [rsp+88h] [rbp-1h]

  v1 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v1 + 155) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6377;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Presentation is disabled", 6377LL, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v22, (struct _KTHREAD **)(v1 + 248));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6381;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      6381LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_6:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
    return 0;
  }
  v20 = -1073741637;
  v4 = 1;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) < 0x18u )
  {
    goto LABEL_33;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN>((__int64)a1);
  v7 = v5;
  if ( !v5 )
  {
    goto LABEL_6;
  }
  v8 = *(unsigned int *)(v5 + 1152);
  if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 1160 < v8 )
  {
    v20 = -1073741811;
  }
  if ( *(_DWORD *)(v5 + 72) != 9 )
  {
    Current = DXGPROCESS::GetCurrent(v8, v6);
    if ( v20 != -1073741637 )
    {
LABEL_33:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v20, 4u);
      goto LABEL_34;
    }
    if ( !DXGVAILOBJECT::IsIFlipFeatureEnabled()
      || !CIFlipPresentHistoryToken::IsIFlipSupported((const struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72))
      || (*((_DWORD *)Current + 102) & 0x104) != 0x104
      || !*(_DWORD *)(v7 + 68)
      || !*(_QWORD *)(v7 + 96) )
    {
      goto LABEL_31;
    }
    v11 = *((_QWORD *)a1 + 12);
    RefCountedBuffer = 0LL;
    v13 = *(_DWORD *)(v7 + 96);
    v21 = 0;
    v14 = *(struct _KTHREAD ***)(v11 + 592);
    *(_DWORD *)(v7 + 132) &= ~0x2000000u;
    *(_QWORD *)(v7 + 96) = 0LL;
    *(_QWORD *)(v7 + 136) = 0LL;
    *(_QWORD *)(v7 + 120) = 0LL;
    *(_QWORD *)(v7 + 144) = 0LL;
    *(_DWORD *)(v7 + 884) = 0;
    *(_OWORD *)(v7 + 168) = 0LL;
    v15 = *(_DWORD *)(v7 + 1152);
    if ( v15 )
    {
      RefCountedBuffer = CRefCountedBuffer::AllocateRefCountedBuffer(v15, v10, POOL_FLAG_NON_PAGED);
      if ( RefCountedBuffer )
      {
        v16 = *(_DWORD *)(v7 + 1152);
        *(_QWORD *)RefCountedBuffer = 0LL;
        RefCountedBuffer[2] = v16;
        RefCountedBuffer[3] = 1;
        memmove(RefCountedBuffer + 4, (const void *)(v7 + 1160), *(unsigned int *)(v7 + 1152));
      }
    }
    if ( *(_DWORD *)(v7 + 1152) && !RefCountedBuffer )
    {
LABEL_31:
      if ( v20 == -1073741637 )
      {
        v20 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
                *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
                *(unsigned int *)(v7 + 24),
                *(_QWORD *)(v7 + 56),
                *(LARGE_INTEGER *)(v7 + 32),
                *(_QWORD *)(v7 + 40),
                0LL,
                *(_QWORD *)(v7 + 48),
                *(_DWORD *)(v7 + 64),
                0,
                0LL,
                0xFFFFFFFF);
      }
      goto LABEL_33;
    }
    v17 = DXGVIRTUALMACHINE::QuerySwapChainBindingStatusFromVm(
            v14,
            v13,
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72),
            &v21);
    v20 = v17;
    if ( v17 >= 0 )
    {
      v18 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
              *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
              *(unsigned int *)(v7 + 24),
              *(_QWORD *)(v7 + 56),
              *(LARGE_INTEGER *)(v7 + 32),
              *(_QWORD *)(v7 + 40),
              (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72),
              *(_QWORD *)(v7 + 48),
              *(_DWORD *)(v7 + 64),
              *(_DWORD *)(v7 + 68),
              RefCountedBuffer,
              v21);
      v20 = v18;
      if ( v18 >= 0 )
      {
        goto LABEL_29;
      }
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 6461;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SubmitPresentHistoryTokenFromVm failed",
        v20,
        0LL,
        0LL,
        0LL,
        0LL);
      DxgkCancelSwapChainBinding((struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72));
    }
    else
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v7 + 80), v17);
      v19 = *(_QWORD *)(v7 + 80);
      WdLogGlobalForLineNumber = 6443;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"QuerySwapChainBindingStatusFromVm failed. BindId = 0x%I64x, Status = 0x%I64x",
        v19,
        v20,
        0LL,
        0LL,
        0LL);
    }
    v20 = -1073741637;
LABEL_29:
    if ( RefCountedBuffer )
    {
      CRefCountedBuffer::RefCountedBufferRelease(RefCountedBuffer);
    }
    goto LABEL_31;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 6396;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Token of type D3DKMT_PM_FLIPMANAGER is unsupported for VAIL",
    6396LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v23 = 55580588LL;
  v24 = 0;
  RtlLogUnexpectedCodepath((__int64)&v23);
  v4 = 0;
LABEL_34:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
  return v4;
}
