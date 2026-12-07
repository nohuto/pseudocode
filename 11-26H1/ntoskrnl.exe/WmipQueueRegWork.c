/*
 * XREFs of WmipQueueRegWork
 * Callers:
 *     WmipRegisterDevice
 *     WmipUpdateRegistration
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

__int64 __fastcall WmipQueueRegWork(int a1, __int64 a2)
{
  _DWORD *Pool2; // rax
  _DWORD *v5; // rbx
  _QWORD *v6; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'pimW');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
  Pool2[4] = a1;
  *((_QWORD *)Pool2 + 3) = a2;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v6 = off_140E08FE8;
  if ( *off_140E08FE8 != (_UNKNOWN *)&WmipRegWorkList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v5 = &WmipRegWorkList;
  *((_QWORD *)v5 + 1) = v6;
  *v6 = v5;
  off_140E08FE8 = (_UNKNOWN **)v5;
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( _InterlockedIncrement(&WmipRegWorkItemCount) == 1 )
  {
    ExQueueWorkItem(&WmipRegWorkQueue, DelayedWorkQueue);
  }
  return 0LL;
}
