/*
 * XREFs of ?VmBusCreateNativeFence@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATENATIVEFENCE@@@@YAPEAUDXGKVMB_COMMAND_CREATENATIVEFENCE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     NtDxgkCreateNativeFenceInternal
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateNativeFence(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rbx
  char v4; // di
  int NativeFenceInternal; // eax
  __int64 v6; // rax
  const wchar_t *v7; // r9
  __int64 v8; // rdx
  int v9; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v10[24]; // [rsp+58h] [rbp-51h] BYREF
  _OWORD v11[7]; // [rsp+70h] [rbp-39h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4001;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      4001LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATENATIVEFENCE>((__int64)a1);
  if ( v3 )
  {
    memset(v11, 0, sizeof(v11));
    v9 = 0;
    v4 = 1;
    if ( *(_DWORD *)(v3 + 24) )
    {
      NativeFenceInternal = NtDxgkCreateNativeFenceInternal((_OWORD *)(v3 + 24), (__int64)&v9, 0);
      LODWORD(v11[0]) = NativeFenceInternal;
      if ( NativeFenceInternal < 0 )
      {
        WdLogSingleEntry1(2LL, NativeFenceInternal);
        v6 = SLODWORD(v11[0]);
        v7 = L"DxgkCreateNativeFenceInternal failed: 0x%I64x";
        v8 = 0x40000LL;
        WdLogGlobalForLineNumber = 4030;
      }
      else
      {
        DWORD1(v11[0]) = *(_DWORD *)(v3 + 28);
        *(_QWORD *)&v11[2] = *(_QWORD *)(v3 + 120);
        v11[1] = *(_OWORD *)(v3 + 128);
        DWORD2(v11[0]) = v9;
        v11[3] = *(_OWORD *)(v3 + 32);
        v11[4] = *(_OWORD *)(v3 + 48);
        v11[5] = *(_OWORD *)(v3 + 64);
        v11[6] = *(_OWORD *)(v3 + 80);
        if ( (*(_DWORD *)(v3 + 112) & 1) == 0 || v9 )
        {
          goto LABEL_13;
        }
        WdLogSingleEntry0(1LL);
        v6 = 4025LL;
        v7 = L"Output.hGlobalSyncObject";
        WdLogGlobalForLineNumber = 4025;
        v8 = 262146LL;
      }
      DxgkLogInternalTriageEvent(0LL, v8, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4008;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device handle is zero for native fence",
        4008LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v11[0]) = -1073741811;
    }
LABEL_13:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v11, 0x70u);
    goto LABEL_14;
  }
  v4 = 0;
LABEL_14:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  return v4;
}
