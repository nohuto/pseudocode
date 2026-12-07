/*
 * XREFs of ?VmBusDestroyNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?FreeHandleUnsafe@DXGPROCESS@@QEAAXI@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDestroyNtSharedObject(struct _KTHREAD ***a1)
{
  __int64 v2; // rbx
  struct _KTHREAD **v3; // rcx
  unsigned int v4; // eax
  struct _KTHREAD *v5; // r8
  unsigned int v6; // ecx
  int v7; // ecx
  unsigned int v8; // eax
  DXGSHAREDVMOBJECT *v10; // rsi
  struct _KTHREAD **v11; // rcx
  struct VMBPACKETCOMPLETION__ *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-98h]
  int v14; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-60h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-48h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  if ( !v2 )
  {
    return 0;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v15, a1[12]);
  v3 = a1[12];
  v4 = (*(_DWORD *)(v2 + 24) >> 6) & 0xFFFFFF;
  if ( v4 >= *((_DWORD *)v3 + 74) )
  {
    goto LABEL_8;
  }
  v5 = v3[35];
  v6 = *((_DWORD *)v5 + 4 * v4 + 2);
  if ( *(_DWORD *)(v2 + 24) >> 30 != ((v6 >> 5) & 3) )
  {
    goto LABEL_8;
  }
  if ( (v6 & 0x2000) != 0 )
  {
    goto LABEL_8;
  }
  v7 = v6 & 0x1F;
  if ( !v7 )
  {
    goto LABEL_8;
  }
  if ( v7 != 13 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_8:
    v8 = *(_DWORD *)(v2 + 24);
LABEL_9:
    WdLogSingleEntry1(2LL, v8);
    v13 = *(unsigned int *)(v2 + 24);
    WdLogGlobalForLineNumber = 7749;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid NT shared object handle: 0x%I64x",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return 0;
  }
  v10 = (DXGSHAREDVMOBJECT *)*((_QWORD *)v5 + 2 * v4);
  v8 = *(_DWORD *)(v2 + 24);
  if ( !v10 )
  {
    goto LABEL_9;
  }
  DXGPROCESS::FreeHandleUnsafe((DXGPROCESS *)a1[12], v8);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
  v11 = a1[12];
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v11[7], &ApcState);
  DXGSHAREDVMOBJECT::ReleaseReference(v10);
  KeUnstackDetachProcess(&ApcState);
  v12 = (struct VMBPACKETCOMPLETION__ *)a1[16];
  v14 = 0;
  VmBusCompletePacket(v12, &v14, 4u);
  return 1;
}
