/*
 * XREFs of NtfsProcessRepairQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsFreeRepairItem
 *     NtfsRepairEndThreadUpdate
 *     NtfsRepairItem
 *     NtfsSetCancelRoutine
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  KIRQL v2; // r15
  int v3; // eax
  __int64 v4; // rdi
  int v5; // esi
  _OWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  const GUID *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 *v14; // rax
  int v15; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  PMESSAGE_RESOURCE_ENTRY v17[4]; // [rsp+30h] [rbp-30h] BYREF

  KeEnterCriticalRegion();
  *((_QWORD *)StartContext + 691) = KeGetCurrentThread();
  if ( !byte_140099E55 )
  {
    v17[0] = 0LL;
    byte_140099E55 = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, v17) >= 0;
  }
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    memset(&v17[1], 0, 24);
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 692);
    if ( *((_DWORD *)StartContext + 1390) )
    {
      goto LABEL_12;
    }
    *((_DWORD *)StartContext + 1391) |= 0x800u;
    v17[0] = (PMESSAGE_RESOURCE_ENTRY)-600000000LL;
    KeClearEvent((PRKEVENT)StartContext + 232);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
    {
      KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
    {
      KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
    }
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
      KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, (PLARGE_INTEGER)v17);
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 692);
      v3 = *((_DWORD *)StartContext + 1391);
    }
    while ( (v3 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1390) )
    {
      break;
    }
    *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FF;
LABEL_12:
    v4 = *((_QWORD *)StartContext + 693);
    v5 = 0;
    v6 = *(_OWORD **)(v4 + 176);
    if ( v6 )
    {
      *(_OWORD *)&v17[2] = *v6;
      v17[1] = (PMESSAGE_RESOURCE_ENTRY)&v17[2];
    }
    else
    {
      v17[1] = 0LL;
    }
    v9 = IoSetActivityIdThread((LPCGUID)v17[1]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, (const GUID *)v17[1], v8, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v10 = *(_QWORD *)(v4 + 48);
      if ( !v10 || NtfsSetCancelRoutine(v10, 0LL, 0LL, 0) )
      {
        break;
      }
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098EB0);
      if ( *((_DWORD *)StartContext + 1390) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
        KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, 0LL);
        goto LABEL_32;
      }
      v4 = *(_QWORD *)v4;
    }
    v13 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v14 = *(__int64 **)(v4 + 8), *v14 != v4) )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    --*((_DWORD *)StartContext + 1390);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
    if ( v5 != -1 )
    {
      NtfsRepairItem((__int64)StartContext, v4);
      v15 = *(_DWORD *)(v4 + 16);
      if ( (v15 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)(v4 + 24), 0, 0);
      }
      else if ( (v15 & 2) == 0
             || (KeSetEvent((PRKEVENT)(v4 + 24), 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), 0, 1)) )
      {
        NtfsFreeRepairItem((_QWORD *)v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
      {
        KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
      }
    }
LABEL_32:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_COMPLETE, (const GUID *)v17[1], v12, (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v9);
  }
  *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
  {
    KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
  {
    KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
  }
  *((_QWORD *)StartContext + 691) = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)StartContext + 65);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
  NtfsRepairEndThreadUpdate();
  KeLeaveCriticalRegion();
}
