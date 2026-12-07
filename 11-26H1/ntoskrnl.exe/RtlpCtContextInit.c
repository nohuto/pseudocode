/*
 * XREFs of RtlpCtContextInit
 * Callers:
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     ExAllocatePool2
 *     ExSubscribeWnfStateChange
 *     KeInitializeEvent
 *     RtlpCtContextFree
 */

__int64 __fastcall RtlpCtContextInit(PVOID **a1, int a2)
{
  PVOID *Pool2; // rdi
  int v5; // ebx
  _KEVENT *v6; // rax
  _QWORD *v7; // rax

  *a1 = 0LL;
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'gtCd');
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = 0LL;
    Pool2[2] = 0LL;
    v6 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'gtCd');
    Pool2[2] = v6;
    if ( v6
      && (KeInitializeEvent(v6, NotificationEvent, 0),
          v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'gtCd'),
          (*Pool2 = v7) != 0LL) )
    {
      v7[3] = Pool2;
      v7[2] = RtlpRtlpCtWaitForWnfQuiescentWorker;
      *v7 = 0LL;
      v5 = ExSubscribeWnfStateChange(
             Pool2 + 1,
             &WNF_SEB_DEV_MNF_CUSTOM_NOTIFICATION_RECEIVED,
             8,
             a2,
             (__int64)RtlpRtlpCtSelfSubscribeCallback,
             (__int64)Pool2);
      if ( v5 >= 0 )
      {
        *a1 = Pool2;
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = -1073741670;
    }
    RtlpCtContextFree(Pool2);
    return (unsigned int)v5;
  }
  return (unsigned int)-1073741670;
}
