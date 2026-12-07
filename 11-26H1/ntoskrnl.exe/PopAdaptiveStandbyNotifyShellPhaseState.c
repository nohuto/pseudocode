/*
 * XREFs of PopAdaptiveStandbyNotifyShellPhaseState
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbySessionStart
 *     PopAdaptiveStandbySessionStop
 *     PopReleaseRwLock
 *     SSHSupportIsPlatformAoAc
 */

void __fastcall PopAdaptiveStandbyNotifyShellPhaseState(char a1)
{
  const GUID *v2; // rax
  char v3; // [rsp+30h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-1h] BYREF
  LPCGUID OriginalId; // [rsp+48h] [rbp+Fh]
  struct _EVENT_DATA_DESCRIPTOR v6[2]; // [rsp+50h] [rbp+17h] BYREF
  char *v7; // [rsp+70h] [rbp+37h]
  __int64 v8; // [rsp+78h] [rbp+3Fh]

  ActivityId = 0LL;
  OriginalId = 0LL;
  if ( SSHSupportIsPlatformAoAc() )
  {
    EtwActivityIdControl(3u, &ActivityId);
    v2 = IoSetActivityIdThread(&ActivityId);
    OriginalId = v2;
    if ( (unsigned int)dword_140E081F8 > 5 )
    {
      v3 = a1;
      v7 = &v3;
      v8 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E081F8,
        (unsigned __int8 *)byte_140051E98,
        &ActivityId,
        v2,
        3u,
        v6);
    }
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopAdaptiveStandbyLock);
    if ( a1 )
    {
      PopAdaptiveStandbySessionStart((__int64)&PopAdaptiveStandbyContext, 0);
    }
    else
    {
      PopAdaptiveStandbySessionStop((__int64)&PopAdaptiveStandbyContext, 1);
    }
    PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
    if ( (unsigned int)dword_140E081F8 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E081F8,
        (unsigned __int8 *)byte_140051BB9,
        &ActivityId,
        OriginalId,
        2u,
        v6);
    }
    IoClearActivityIdThread(OriginalId);
  }
}
