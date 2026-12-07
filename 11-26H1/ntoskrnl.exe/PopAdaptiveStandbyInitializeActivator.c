/*
 * XREFs of PopAdaptiveStandbyInitializeActivator
 * Callers:
 *     PopDelayedPdcRegistrationWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void PopAdaptiveStandbyInitializeActivator()
{
  const GUID *v0; // rax
  int v1; // ebx
  int v2; // [rsp+30h] [rbp-19h] BYREF
  __int128 v3; // [rsp+38h] [rbp-11h] BYREF
  __int64 v4; // [rsp+48h] [rbp-1h]
  GUID ActivityId; // [rsp+50h] [rbp+7h] BYREF
  LPCGUID OriginalId; // [rsp+60h] [rbp+17h]
  struct _EVENT_DATA_DESCRIPTOR v7[2]; // [rsp+68h] [rbp+1Fh] BYREF
  int *v8; // [rsp+88h] [rbp+3Fh]
  __int64 v9; // [rsp+90h] [rbp+47h]

  OriginalId = 0LL;
  ActivityId = 0LL;
  LODWORD(v4) = 0;
  v3 = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v0 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v0;
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)&word_140052886,
      &ActivityId,
      v0,
      2u,
      v7);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopAdaptiveStandbyLock);
  if ( PopAdaptiveStandbyContext[0] )
  {
    *(_QWORD *)&v3 = 1LL;
    *((_QWORD *)&v3 + 1) = PopAdaptiveStandbyActivatorCallback;
    v4 = 0LL;
    v1 = Pdcv2ActivationClientRegister(124LL, (__int64)&v3, (__int64)&unk_140F0CB10);
    if ( v1 >= 0 )
    {
      v1 = 0;
    }
  }
  else
  {
    v1 = -1073741637;
  }
  PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v8 = &v2;
    v2 = v1;
    v9 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)&qword_140052980,
      &ActivityId,
      OriginalId,
      3u,
      v7);
  }
  IoClearActivityIdThread(OriginalId);
}
