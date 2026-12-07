/*
 * XREFs of NtfsFlushLsnStreams
 * Callers:
 *     NtfsCheckpointVolume
 *     NtfsFlushLsnStreamsOnLogTooFull
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     LfsQueryLastLsn
 *     NtfsFlushLsnStreamsReal
 *     NtfsRaiseStatusInternal
 */

__int64 __fastcall NtfsFlushLsnStreams(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4, _BYTE *a5)
{
  __int64 LastLsn; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // edx
  __int64 result; // rax
  PVOID *p_Parameter; // rdi
  __int64 v15; // r15
  _WORK_QUEUE_ITEM *p_WorkItem; // r14
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+48h] [rbp-B8h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-88h]
  PERESOURCE Resource; // [rsp+80h] [rbp-80h]
  _BYTE *v26; // [rsp+88h] [rbp-78h]
  _WORK_QUEUE_ITEM WorkItem; // [rsp+90h] [rbp-70h] BYREF

  v19 = a2;
  v20 = a3;
  v26 = a5;
  v23 = 0LL;
  *(_DWORD *)((char *)&v20 + 1) = a4;
  memset(&Event, 0, sizeof(Event));
  v21 = (unsigned __int64)NtfsLargeMax;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1119813LL);
  }
  Resource = (PERESOURCE)(a2 + 832);
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  *a5 = 0;
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v9 = *(_QWORD *)(a2 + 232);
  *(_QWORD *)&v21 = LastLsn;
  LfsFlushToLsn(v9, NtfsLargeMax);
  v24 = (unsigned __int64)&v23 & -(__int64)(a4 != 0);
  v10 = (a4 != 0) + 1;
  do
  {
    BYTE2(v20) = v10 == 1;
    _InterlockedIncrement((volatile signed __int32 *)&v21 + 2);
    if ( (*(_DWORD *)(a1 + 16) & 0x200LL) != 0 )
    {
      p_Parameter = &WorkItem.Parameter;
      v15 = 4LL;
      p_WorkItem = &WorkItem;
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)&v21 + 2);
        *(p_Parameter - 3) = 0LL;
        *(p_Parameter - 1) = NtfsFlushLsnStreamsWorker;
        *p_Parameter = &v19;
        ExQueueWorkItem(p_WorkItem++, CriticalWorkQueue);
        p_Parameter += 4;
        --v15;
      }
      while ( v15 );
    }
    v23 = v21;
    v11 = NtfsFlushLsnStreamsReal(a1, a2, a3, a4, SBYTE2(v20), v24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v21 + 2, 0xFFFFFFFF) != 1 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    v12 = HIDWORD(v21);
    if ( v11 < 0 )
    {
      v12 = v11;
    }
    ++v10;
    HIDWORD(v21) = v12;
  }
  while ( v10 <= 2 );
  ExAcquireResourceExclusiveLite(Resource, 1u);
  result = HIDWORD(v21);
  *v26 = 1;
  return result;
}
