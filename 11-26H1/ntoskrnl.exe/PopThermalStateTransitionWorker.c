/*
 * XREFs of PopThermalStateTransitionWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 */

_QWORD *PopThermalStateTransitionWorker()
{
  int v0; // ebx
  unsigned int v1; // edi
  int v3[4]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF

  v0 = 0;
  memset(v4, 0, sizeof(v4));
  v1 = 2;
  while ( 1 )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalStateTransitionContext);
    if ( !(_BYTE)word_140F10E11 && (!byte_140F10E13 || byte_140F10E14 == (_BYTE)word_140F10E11) )
    {
      break;
    }
    if ( !byte_140F10E10 )
    {
      break;
    }
    if ( (_BYTE)word_140F10E11 )
    {
      if ( !HIBYTE(word_140F10E11) )
      {
        v0 = 3;
        HIBYTE(word_140F10E11) = 1;
        v1 = 2;
      }
      LOBYTE(word_140F10E11) = 0;
    }
    if ( byte_140F10E13 && byte_140F10E14 )
    {
      v0 = 6;
      byte_140F10E13 = 0;
      v1 = 3;
    }
    PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemThermalInfo);
    PopThermalStandbyEndTracking(v1);
    PopReleaseRwLock((signed __int64 *)&PopSystemThermalInfo);
    v3[2] = 0;
    memset((char *)v4 + 8, 0, 24);
    v3[0] = v0;
    v3[1] = -1073741820;
    *(_QWORD *)&v4[0] = 0x8000000001LL;
    PopAcquirePolicyLock();
    if ( v0 == 6 )
    {
      PopCriticalShutdownInProgress = 1;
    }
    PopExecutePowerAction((__int64)v4, 0, v3, 5, 1u);
    PopReleasePolicyLock();
  }
  PopOkayToQueueNextWorkItem((__int64)&PopThermalStateTransitionWorkItem);
  return PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
}
