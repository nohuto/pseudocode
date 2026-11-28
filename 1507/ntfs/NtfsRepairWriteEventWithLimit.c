/*
 * XREFs of NtfsRepairWriteEventWithLimit @ 0x1C01A37EC
 * Callers:
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C0109820 (NtfsRepairGetVolumeId.c)
 *     NtfsRepairWriteEvent @ 0x1C01A36FC (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01A3B4C (NtfsRepairWriteResumedEvent.c)
 *     NtfsWriteEtwEvent @ 0x1C01A75A4 (NtfsWriteEtwEvent.c)
 */

__int64 __fastcall NtfsRepairWriteEventWithLimit(__int64 a1, const EVENT_DESCRIPTOR *a2, int *a3, __int64 *a4, int a5)
{
  __int64 v8; // rdi
  ULONG TimeIncrement; // eax
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdi
  int v14; // r8d
  unsigned int v15; // r9d
  unsigned int i; // ecx
  int v17; // edx
  __int64 v18; // rax
  _BYTE v20[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int32 v21; // [rsp+34h] [rbp-54h]
  unsigned int v22; // [rsp+38h] [rbp-50h]
  unsigned int v23; // [rsp+3Ch] [rbp-4Ch]
  unsigned int v24; // [rsp+40h] [rbp-48h]
  __int64 v25; // [rsp+48h] [rbp-40h]
  unsigned __int16 v26; // [rsp+50h] [rbp-38h] BYREF
  PVOID P; // [rsp+58h] [rbp-30h]
  bool v28; // [rsp+90h] [rbp+8h]

  v28 = 0;
  v21 = 0;
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 64), 0, (__int64)&v26, v20);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( ++NtfsRepairTotalEventCount == 1 )
  {
    NtfsRepairFirstEventTime = MEMORY[0xFFFFF78000000320];
    NtfsRepairFirstEventTime *= KeQueryTimeIncrement();
    dword_1C0070488 = 1;
  }
  else
  {
    v8 = MEMORY[0xFFFFF78000000320];
    TimeIncrement = KeQueryTimeIncrement();
    v10 = NtfsRepairFirstEventTime;
    v11 = TimeIncrement * v8 - NtfsRepairFirstEventTime;
    v12 = v11 / 600000000;
    v25 = v11 / 600000000;
    v22 = v11 / 600000000;
    if ( v22 < 3 )
    {
      if ( (_DWORD)v12 )
      {
        memmove(
          &NtfsRepairEventCounters,
          (char *)&NtfsRepairEventCounters + 4 * (unsigned int)v12,
          4 * (3LL - (unsigned int)v12));
        memset((char *)&NtfsRepairEventCounters + 4 * (unsigned int)(3 - v12), 0, 4LL * (unsigned int)v12);
        v10 = NtfsRepairFirstEventTime;
      }
    }
    else
    {
      NtfsRepairEventCounters = 0LL;
      dword_1C0070488 = 0;
    }
    v25 = 600000000 * v12;
    NtfsRepairFirstEventTime = 600000000 * v12 + v10;
    v13 = v11 % 600000000;
    ++dword_1C0070488;
    v14 = 0;
    v22 = 0;
    v15 = 0;
    v23 = 0;
    for ( i = 0; ; ++i )
    {
      v24 = i;
      if ( i >= 3 )
        break;
      v17 = *((_DWORD *)&NtfsRepairEventCounters + i);
      if ( v17 > 0 )
      {
        v15 += v17;
        v23 = v15;
        v22 = ++v14;
      }
    }
    if ( v15 > 0xA )
    {
      if ( v14 == 1 )
      {
        v28 = 1;
        goto LABEL_17;
      }
      v22 = v14 - 1;
      v25 = 600000000LL * (unsigned int)(v14 - 1);
      v28 = 600000000LL * v15 / (v25 + v13) > 10;
    }
  }
  if ( !v28 )
  {
LABEL_20:
    if ( NtfsRepairBlockedEventCount )
    {
      v21 = NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    goto LABEL_22;
  }
LABEL_17:
  if ( !NtfsRepairBlockedEventCount )
  {
    v21 = NtfsWriteEtwEvent(&NTFS_ETW_REPAIR_EVENT_SUSPENDED, 0, 0LL);
    goto LABEL_22;
  }
  if ( !v28 )
    goto LABEL_20;
LABEL_22:
  if ( v28 )
  {
    ++NtfsRepairBlockedEventCount;
    v18 = *a3;
    if ( (unsigned int)v18 <= 0x13 )
      ++NtfsRepairBlockedEventVerbCount[v18];
    _InterlockedIncrement((_DWORD *)&xmmword_1C0070580 + 3);
  }
  else
  {
    v21 = NtfsRepairWriteEvent(&v26, a2, (__int64)a3, a4, a5);
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( v20[0] )
    ExFreePoolWithTag(P, 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(0LL, v21, 3029696);
  return v21;
}
