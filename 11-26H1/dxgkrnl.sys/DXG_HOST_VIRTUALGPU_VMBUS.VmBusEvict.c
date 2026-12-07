/*
 * XREFs of ?VmBusEvict@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusEvict(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned int *v4; // rdi
  int v5; // eax
  __int64 v6; // rbx
  char v7; // bl
  struct VMBPACKETCOMPLETION__ *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-39h]
  _BYTE v11[24]; // [rsp+50h] [rbp-9h] BYREF
  _D3DKMT_EVICT Source; // [rsp+68h] [rbp+Fh] BYREF
  UINT64 NumBytesToTrim; // [rsp+C0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v11,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
    if ( v2 )
    {
      v3 = *(unsigned int *)(v2 + 32);
      v4 = (unsigned int *)((char *)a1 + 144);
      if ( (_DWORD)v3 && ((unsigned __int64)*v4 - 36) / v3 >= 4 )
      {
        memset(&Source, 0, sizeof(Source));
        Source.Flags.Value = *(_DWORD *)(v2 + 28);
        Source.AllocationList = (const D3DKMT_HANDLE *)(v2 + 36);
        Source.NumAllocations = *(_DWORD *)(v2 + 32);
        Source.hDevice = *(_DWORD *)(v2 + 24);
        v5 = DxgkEvictInternal(&Source, 0, 0LL);
        if ( v5 >= 0 )
        {
          v9 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
          NumBytesToTrim = Source.NumBytesToTrim;
          VmBusCompletePacket(v9, &NumBytesToTrim, 8u);
          v7 = 1;
          goto LABEL_8;
        }
        v6 = v5;
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 5246;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkEvictInternal failed: 0x%I64x",
          v6,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        WdLogSingleEntry1(2LL, *v4);
        v10 = *v4;
        WdLogGlobalForLineNumber = 5225;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid packet size 0x%I64x",
          v10,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v7 = 0;
LABEL_8:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
    return v7;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 5218;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    5218LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  return 0;
}
