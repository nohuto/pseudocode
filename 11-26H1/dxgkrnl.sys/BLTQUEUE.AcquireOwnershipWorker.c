/*
 * XREFs of ?AcquireOwnershipWorker@BLTQUEUE@@AEAAJXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTQUEUE::AcquireOwnershipWorker(BLTQUEUE *this)
{
  __int64 v2; // rsi

  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    v2 = *((_QWORD *)this + 86);
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    v2 = *((_QWORD *)this + 86);
  }
  KeAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v2 + 40) + 56LL));
  *((_DWORD *)this + 268) |= 1u;
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~1u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 656) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
  return 0LL;
}
