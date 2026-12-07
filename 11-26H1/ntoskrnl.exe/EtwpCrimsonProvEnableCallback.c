/*
 * XREFs of EtwpCrimsonProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     EtwpPsProvCaptureState
 *     EtwProviderEnabled
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

void __fastcall EtwpCrimsonProvEnableCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  int v9; // edi
  int v10; // ebx
  int v11; // edi
  BOOLEAN v12; // al
  int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // r10
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned int v18; // r9d
  _WORK_QUEUE_ITEM *Pool2; // rax
  int v20; // ebx
  int v21; // edi
  BOOLEAN v22; // al
  int v23; // ecx
  BOOLEAN v24; // di
  int v25; // ebx
  int v26; // [rsp+30h] [rbp-48h]
  _DWORD v27[17]; // [rsp+34h] [rbp-44h]

  KeWaitForSingleObject(&EtwpCrimsonMaskMutex, Executive, 0, 0, 0LL);
  if ( (_DWORD)CallbackContext == 1 )
  {
    if ( EtwEventEnabled(EtwpPsProvRegHandle, &ProcessStart)
      || (v9 = 0, EtwEventEnabled(EtwpPsProvRegHandle, &EnableProcessTracingCallbacks)) )
    {
      v9 = 1;
    }
    v10 = v9 | 2;
    if ( !EtwEventEnabled(EtwpPsProvRegHandle, &ThreadStart) )
    {
      v10 = v9;
    }
    v26 = 524295;
    v11 = v10 | 4;
    if ( !EtwEventEnabled(EtwpPsProvRegHandle, &ImageLoad) )
    {
      v11 = v10;
    }
    v12 = EtwEventEnabled(EtwpPsProvRegHandle, &JobStart);
    v13 = v11 | 0x80000;
    v27[1] = 536879104;
    if ( !v12 )
    {
      v13 = v11;
    }
    v27[0] = v13;
    v27[2] = EtwProviderEnabled(EtwpPsProvRegHandle, 0, 0x180uLL) != 0 ? 0x20002000 : 0;
    v27[3] = 1073741826;
    v14 = 3;
    v27[4] = EtwProviderEnabled(EtwpPsProvRegHandle, 0, 0x200uLL) != 0 ? 0x40000002 : 0;
    if ( ControlCode == 2 )
    {
      EtwpPsProvCaptureState((__int64 *)&PsProvGuid, MatchAnyKeyword);
    }
  }
  else
  {
    if ( (_DWORD)CallbackContext == 0x2000000 )
    {
      v20 = EtwProviderEnabled(EtwpFileProvRegHandle, 0, 0x10uLL) != 0 ? 0x200 : 0;
      v21 = v20 | 0x2000000;
      v26 = 100663808;
      if ( !EtwProviderEnabled(EtwpFileProvRegHandle, 0, 0x60uLL) )
      {
        v21 = v20;
      }
      v22 = EtwProviderEnabled(EtwpFileProvRegHandle, 0, 0x1FA0uLL);
      v23 = v21 | 0x4000000;
      if ( !v22 )
      {
        v23 = v21;
      }
      v27[0] = v23;
    }
    else if ( (_DWORD)CallbackContext == 536870913 )
    {
      v24 = EtwProviderEnabled(EtwpMemoryProvRegHandle, 0, 0x420uLL);
      v25 = v24 != 0 ? 0x20080000 : 0;
      if ( EtwProviderEnabled(EtwpMemoryProvRegHandle, 0, 0x40uLL) )
      {
        v25 = v24 != 0 ? 545783808 : 545259520;
      }
      v26 = 545783808;
      v27[0] = v25;
    }
    else
    {
      v26 = (int)CallbackContext;
      v27[0] = ControlCode != 0 ? (unsigned int)CallbackContext : 0;
    }
    v14 = 1;
  }
  v15 = 0LL;
  do
  {
    v16 = EtwpHostSiloState;
    v17 = (unsigned int)v27[2 * v15];
    v18 = v27[2 * v15 - 1] & ~v27[2 * v15];
    v15 = (unsigned int)(v15 + 1);
    *(_DWORD *)(EtwpHostSiloState + 4 * (v17 >> 29) + 4812) |= v17 & 0x1FFFFFFF;
    *(_DWORD *)(v16 + 4 * ((unsigned __int64)v18 >> 29) + 4812) &= ~(v18 & 0x1FFFFFFF);
  }
  while ( (unsigned int)v15 < v14 );
  KeReleaseMutex(&EtwpCrimsonMaskMutex, 0);
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'WwtE');
  if ( Pool2 )
  {
    Pool2->Parameter = Pool2;
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))EtwpUpdateKernelGroupsWork;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
}
