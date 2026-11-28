/*
 * XREFs of NtfsProcessRepairQueue @ 0x14004E6B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSetCancelRoutine @ 0x140025320 (NtfsSetCancelRoutine.c)
 *     NtfsFreeRepairItem @ 0x140041484 (NtfsFreeRepairItem.c)
 *     NtfsRepairEndThreadUpdate @ 0x14004EBC0 (NtfsRepairEndThreadUpdate.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  KIRQL v2; // r15
  int v3; // eax
  __int64 *v4; // rdi
  int v5; // esi
  _OWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 *v13; // rcx
  __int64 **v14; // rax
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
      goto LABEL_12;
    *((_DWORD *)StartContext + 1391) |= 0x800u;
    v17[0] = (PMESSAGE_RESOURCE_ENTRY)-600000000LL;
    KeClearEvent((PRKEVENT)StartContext + 232);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
      KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, (PLARGE_INTEGER)v17);
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 692);
      v3 = *((_DWORD *)StartContext + 1391);
    }
    while ( (v3 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1390) )
      break;
    *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FF;
LABEL_12:
    v4 = (__int64 *)*((_QWORD *)StartContext + 693);
    v5 = 0;
    v6 = (_OWORD *)v4[22];
    if ( v6 )
    {
      *(_OWORD *)&v17[2] = *v6;
      v17[1] = (PMESSAGE_RESOURCE_ENTRY)&v17[2];
    }
    else
    {
      v17[1] = 0LL;
    }
    v9 = IoSetActivityIdThread(v17[1]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v7, (__int64)&WORKITEM_START, (__int64)v17[1], v8, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v10 = v4[6];
      if ( !v10 || NtfsSetCancelRoutine(v10, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098EB0);
      if ( *((_DWORD *)StartContext + 1390) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
        KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, 0LL);
        goto LABEL_32;
      }
      v4 = (__int64 *)*v4;
    }
    v13 = (__int64 *)*v4;
    if ( *(__int64 **)(*v4 + 8) != v4 || (v14 = (__int64 **)v4[1], *v14 != v4) )
      __fastfail(3u);
    *v14 = v13;
    v13[1] = (__int64)v14;
    --*((_DWORD *)StartContext + 1390);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
    if ( v5 != -1 )
    {
      NtfsRepairItem(StartContext, v4);
      v15 = *((_DWORD *)v4 + 4);
      if ( (v15 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v4 + 1, 0, 0);
      }
      else if ( (v15 & 2) == 0
             || (KeSetEvent((PRKEVENT)v4 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v4 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
    }
LABEL_32:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(
        v11,
        (__int64)&WORKITEM_COMPLETE,
        (__int64)v17[1],
        v12,
        (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v9);
  }
  *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
  *((_QWORD *)StartContext + 691) = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)StartContext + 65);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
  NtfsRepairEndThreadUpdate();
  KeLeaveCriticalRegion();
}
