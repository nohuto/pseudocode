/*
 * XREFs of TtmiAssignDevice
 * Callers:
 *     TtmpDispatchAssignDevice
 * Callees:
 *     TtmiLogDeviceToTerminalAssigned
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindDeviceByDeviceId
 *     TtmpPublishDeviceEvent
 */

__int64 __fastcall TtmiAssignDevice(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r10
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  if ( TtmpFindDeviceByDeviceId(a1, a3, &v10) )
  {
    v7 = v10;
    v8 = v10;
    *(_DWORD *)(v10 + 596) = *(_DWORD *)(v5 + 28);
    TtmpPublishDeviceEvent(a1, 0LL, v8, 4);
    TtmiLogDeviceToTerminalAssigned(*(_DWORD *)(v7 + 596), a3);
    *(_DWORD *)(v7 + 600) |= 0x60u;
    TtmiScheduleSessionWorker(a1, 1);
    return 0;
  }
  else
  {
    v6 = -1073741275;
    TtmiLogError("TtmiAssignDevice", 1083, -1, -1073741275);
  }
  return v6;
}
