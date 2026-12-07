/*
 * XREFs of _lambda_3e10a6c53a076eca3525754a494039ed_::operator()
 * Callers:
 *     ?SendHostMonitorPowerMsg@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IE@Z
 * Callees:
 *     ?VmBusSendHostMonitorPower@DXG_HOST_GLOBAL_VMBUS@@SAJPEAXU_LUID@@IE@Z
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

char __fastcall lambda_3e10a6c53a076eca3525754a494039ed_::operator()(__int64 a1, __int64 a2)
{
  struct _LUID *v3; // rdx
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-28h]

  v3 = *(struct _LUID **)a1;
  if ( *(_DWORD *)(a2 + 16) == **(_DWORD **)a1 && *(_DWORD *)(a2 + 20) == v3->HighPart )
  {
    v4 = *(_DWORD *)(a2 + 24);
    v5 = **(_DWORD **)(a1 + 8);
    if ( v4 == v5 || v5 == -1 )
    {
      if ( *(_QWORD *)(a2 + 32) )
      {
        if ( *(_DWORD *)(a2 + 40) >= 0x25u )
        {
          DXG_HOST_GLOBAL_VMBUS::VmBusSendHostMonitorPower(
            *(DXG_VMBUS_CHANNEL_BASE **)(a2 + 32),
            *v3,
            v4,
            **(_BYTE **)(a1 + 16));
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
          {
            v9 = *(_DWORD *)(a2 + 24);
            McTemplateK0xqpp_EtwWriteTransfer(
              v6,
              &RemoteMonitorVSyncTrigger,
              v7,
              *(_QWORD *)(a2 + 16),
              v9,
              *(_QWORD *)(a2 + 48),
              *(_QWORD *)(a2 + 32));
          }
        }
      }
    }
  }
  return 1;
}
