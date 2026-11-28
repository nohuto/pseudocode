/*
 * XREFs of IPSecConfirmAndSetOffloadState @ 0x140271484
 * Callers:
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsValidOffloadStateChange @ 0x14028299C (IPSecIsValidOffloadStateChange.c)
 */

__int64 __fastcall IPSecConfirmAndSetOffloadState(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int8)IPSecIsValidOffloadStateChange(0LL, a3) )
  {
    v9 = gIPSecIfdbEpoch;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
    if ( !*(_DWORD *)(a1 + 868) )
    {
      *(_DWORD *)(a1 + 868) = a3;
      v11 = 0LL;
      *(_QWORD *)(a1 + 872) = *a4;
      *(_DWORD *)(a1 + 864) = v9;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v11;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = -1071513573;
  }
  else
  {
    v8 = -1073741811;
  }
  v10 = WfpReportSysErrorAsNtStatus(v7, (int)"IPSecConfirmAndSetOffloadState", v8);
  v11 = v10;
  if ( v10 )
    WfpReportErrorIPSec(v10, (int)"IPSecConfirmAndSetOffloadState", 1430);
  return v11;
}
