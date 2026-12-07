/*
 * XREFs of WmiQueryTraceProviderCount
 * Callers:
 *     EtwpUpdateFileInfoDriverState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutantEx
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 */

__int64 WmiQueryTraceProviderCount()
{
  unsigned int v0; // ebx
  KIRQL v1; // al
  _DWORD *v2; // r8
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v1 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  v2 = WmipInUseRegEntryHead;
  if ( WmipInUseRegEntryHead != (_UNKNOWN *)&WmipInUseRegEntryHead )
  {
    do
    {
      if ( (v2[12] & 0x44000000) == 0x44000000 && *((_QWORD *)v2 + 2) )
      {
        ++v0;
      }
      v2 = *(_DWORD **)v2;
    }
    while ( v2 != (_DWORD *)&WmipInUseRegEntryHead );
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v1);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1, 4, &v4);
  return v0;
}
