/*
 * XREFs of ?SendWnfNotificationToVmProcessWorkItem@DXGGLOBAL@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendWnfNotification@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_SENDWNFNOTIFICATION@@I@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::SendWnfNotificationToVmProcessWorkItem(char *a1)
{
  struct DXGGLOBAL *Global; // r15
  char *v3; // r12
  struct _KTHREAD **v4; // rsi
  struct DXGKVMB_COMMAND_SENDWNFNOTIFICATION *v5; // rbx
  __int64 *v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  _BYTE v10[104]; // [rsp+50h] [rbp-68h] BYREF

  if ( RtlCompareMemory(a1 + 80, &WNF_DX_VIDMM_TRIM_NOTIFICATION, 8uLL) == 8 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Global + 62);
    v3 = (char *)Global + 1704;
    v4 = (struct _KTHREAD **)*((_QWORD *)Global + 213);
    if ( v4 != (struct _KTHREAD **)((char *)Global + 1704) )
    {
      v5 = (struct DXGKVMB_COMMAND_SENDWNFNOTIFICATION *)(a1 + 56);
      do
      {
        if ( v4 - 1 == *((struct _KTHREAD ***)a1 + 5) )
        {
          DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v10, v4 + 11);
          v6 = (__int64 *)v4[4];
          if ( v6 != (__int64 *)(v4 + 4) )
          {
            do
            {
              if ( *(_DWORD *)(*(v6 - 4) + 392) > 0x10u )
              {
                v7 = *(v6 - 15);
                if ( *(_DWORD *)(v7 + 412) == *((_DWORD *)a1 + 25) && *(_DWORD *)(v7 + 416) == *((_DWORD *)a1 + 26) )
                {
                  *(_QWORD *)(a1 + 100) = v6[26];
                  v8 = DXG_HOST_GLOBAL_VMBUS::VmBusSendWnfNotification(
                         (DXG_HOST_GLOBAL_VMBUS *)(v4 + 19),
                         v5,
                         *((_DWORD *)a1 + 12));
                  if ( v8 < 0 )
                  {
                    v9 = v8;
                    WdLogSingleEntry2(2LL, (__int64)(v6 - 17), v8);
                    WdLogGlobalForLineNumber = 7912;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to send WNF notification to vGPU:0x%I64x 0x%I64x",
                      (__int64)(v6 - 17),
                      v9,
                      0LL,
                      0LL,
                      0LL);
                    v5 = (struct DXGKVMB_COMMAND_SENDWNFNOTIFICATION *)(a1 + 56);
                  }
                }
              }
              v6 = (__int64 *)*v6;
            }
            while ( v6 != (__int64 *)(v4 + 4) );
            v3 = (char *)Global + 1704;
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
        }
        v4 = (struct _KTHREAD **)*v4;
      }
      while ( v4 != (struct _KTHREAD **)v3 );
    }
    _InterlockedDecrement((volatile signed __int32 *)Global + 128);
    ExReleasePushLockSharedEx((PULONG_PTR)Global + 62, 0);
    KeLeaveCriticalRegion();
  }
}
