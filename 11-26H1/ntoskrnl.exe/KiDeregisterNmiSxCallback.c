/*
 * XREFs of KiDeregisterNmiSxCallback
 * Callers:
 *     DifKeDeregisterNmiCallbackWrapper
 *     KeDeregisterNmiCallback
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeRevertToUserGroupAffinityThread
 *     KiSetSystemAffinityThreadToProcessor
 */

__int64 __fastcall KiDeregisterNmiSxCallback(PVOID a1)
{
  KIRQL v2; // al
  PVOID *v3; // rbx
  PVOID *v4; // r8
  int v6; // esi
  unsigned int v7; // edi
  _GROUP_AFFINITY PreviousAffinity; // [rsp+20h] [rbp-28h] BYREF

  PreviousAffinity = 0LL;
  v2 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
  v3 = (PVOID *)KiNmiCallbackListHead;
  v4 = &KiNmiCallbackListHead;
  while ( 1 )
  {
    if ( !v3 )
    {
      KeReleaseSpinLock(&KiNmiCallbackListLock, v2);
      return 3221225480LL;
    }
    if ( v3[3] == a1 )
    {
      break;
    }
    v4 = v3;
    v3 = (PVOID *)*v3;
  }
  *v4 = *v3;
  v6 = 0;
  KeReleaseSpinLock(&KiNmiCallbackListLock, v2);
  v7 = 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    do
    {
      if ( v6 )
      {
        KiSetSystemAffinityThreadToProcessor(v7, 0LL);
      }
      else
      {
        KiSetSystemAffinityThreadToProcessor(v7, &PreviousAffinity);
        v6 = 1;
      }
      ++v7;
    }
    while ( v7 < (unsigned int)KeNumberProcessors_0 );
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  ExFreePoolWithTag(v3, 'IMNK');
  return 0LL;
}
