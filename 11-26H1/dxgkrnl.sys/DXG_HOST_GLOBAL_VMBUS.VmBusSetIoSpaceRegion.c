/*
 * XREFs of ?VmBusSetIoSpaceRegion@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SetSharedPage@DXGVIRTUALMACHINE@@QEAAJI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSetIoSpaceRegion(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  unsigned int v6; // edx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0;
  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
  v3 = v2;
  if ( v2 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v5 = *(_QWORD *)(v3 + 32);
    if ( v5 == *((_QWORD *)Global + 218) )
    {
      v6 = *(_DWORD *)(v3 + 40);
      if ( v6 )
      {
        v7 = DXGVIRTUALMACHINE::SetSharedPage(*(DXGVIRTUALMACHINE **)(*((_QWORD *)a1 + 12) + 592LL), v6);
        v13 = v7;
      }
      else
      {
        v7 = v13;
      }
      if ( v7 >= 0 )
      {
        v8 = *(_QWORD *)(v3 + 24);
        if ( v8 )
        {
          v9 = *(_QWORD *)(v3 + 32);
          if ( v9 )
          {
            v10 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL);
            *(_QWORD *)(v10 + 256) = v8;
            *(_QWORD *)(v10 + 264) = v9;
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v5);
      v12 = *(_QWORD *)(v3 + 32);
      WdLogGlobalForLineNumber = 7796;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The VM has incorrect MMIO region size: 0x%I64x",
        v12,
        0LL,
        0LL,
        0LL,
        0LL);
      v13 = -1073741811;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v13, 4u);
    LOBYTE(v2) = 1;
  }
  return v2;
}
