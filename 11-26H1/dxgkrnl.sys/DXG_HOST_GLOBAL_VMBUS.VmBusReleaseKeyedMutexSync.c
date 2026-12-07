/*
 * XREFs of ?VmBusReleaseKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkpAcquireKeyedMutexFromHandle
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusReleaseKeyedMutexSync(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rax
  DXGKEYEDMUTEX *v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  size_t Size; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC>((__int64)a1);
  v3 = v2;
  if ( !v2 )
  {
    return 0;
  }
  v4 = DxgkpAcquireKeyedMutexFromHandle(*((struct _KTHREAD ***)a1 + 12), *(_DWORD *)(v2 + 24));
  v5 = (DXGKEYEDMUTEX *)v4;
  if ( !v4 )
  {
    return 0;
  }
  v6 = *((unsigned int *)a1 + 36);
  v7 = *(unsigned int *)(v4 + 168);
  if ( v6 - 48 < v7 )
  {
    WdLogSingleEntry1(3LL, v6);
    WdLogGlobalForLineNumber = 8221;
    DXGKEYEDMUTEX::ReleaseReference(v5);
    return 0;
  }
  v10 = 0;
  LODWORD(Size) = v7;
  v10 = DXGKEYEDMUTEX::ReleaseSync(
          (volatile void **)v4,
          *(_DWORD *)(v3 + 28),
          *(_QWORD *)(v3 + 32),
          *(_QWORD *)(v3 + 40),
          (void *)(v3 + 48),
          Size,
          0);
  DXGKEYEDMUTEX::ReleaseReference(v5);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v10, 4u);
  return 1;
}
