/*
 * XREFs of ?VmBusIsFeatureEnabled@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DxgkGetFeatureDescriptor@@YAPEBUDXGK_FEATURE_DESC@@W4_DXGK_FEATURE_ID@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DpiIsFeatureEnabled
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusIsFeatureEnabled(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // si
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 FeatureDescriptor; // rax
  _BYTE v7[24]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v8; // [rsp+68h] [rbp-20h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
    if ( v4 )
    {
      v5 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
      v8 = 0LL;
      LODWORD(v8) = DpiIsFeatureEnabled(
                      *(struct _DEVICE_OBJECT **)(v5 + 216),
                      *(_DWORD *)(v4 + 24),
                      0,
                      (__int128 *)((char *)&v8 + 10));
      v2 = 1;
      if ( (BYTE12(v8) & 2) != 0 )
      {
        FeatureDescriptor = DxgkGetFeatureDescriptor(*(_DWORD *)(v4 + 24));
        DWORD1(v8) = *(_DWORD *)FeatureDescriptor;
        WORD4(v8) = *(_WORD *)(FeatureDescriptor + 4);
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v8, 0x10u);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5945;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5945LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}
