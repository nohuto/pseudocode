/*
 * XREFs of NtfsRepairWriteEventWithLimit @ 0x1400F1B28
 * Callers:
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairWriteEvent @ 0x1400F19F4 (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteResumedEvent @ 0x1400F1EB0 (NtfsRepairWriteResumedEvent.c)
 *     NtfsWriteEtwEvent @ 0x1400F4104 (NtfsWriteEtwEvent.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsRepairWriteEventWithLimit(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int *a3,
        const WCHAR *a4,
        int a5)
{
  int *v5; // r14
  char v6; // r12
  unsigned int v7; // r15d
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rsi
  int v12; // ecx
  unsigned int v13; // r8d
  unsigned int i; // edx
  int v15; // r9d
  __int64 v16; // rax
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-50h] BYREF
  char v19; // [rsp+A0h] [rbp+8h] BYREF
  const EVENT_DESCRIPTOR *v20; // [rsp+A8h] [rbp+10h]
  int *v21; // [rsp+B0h] [rbp+18h]
  const WCHAR *v22; // [rsp+B8h] [rbp+20h]

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v5 = a3;
  UnicodeString = 0LL;
  v19 = 0;
  v6 = 0;
  v7 = 0;
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 104), 0, (unsigned int)&UnicodeString, (__int64)&v19);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( ++NtfsRepairTotalEventCount == 1 )
  {
    NtfsRepairFirstEventTime = MEMORY[0xFFFFF78000000320] * (unsigned int)dword_1400995B0;
    dword_140098DF8 = 1;
  }
  else
  {
    v8 = NtfsRepairFirstEventTime;
    v9 = MEMORY[0xFFFFF78000000320] * (unsigned int)dword_1400995B0 - NtfsRepairFirstEventTime;
    v10 = v9 / 600000000;
    if ( (unsigned int)(v9 / 600000000) < 3 )
    {
      if ( (_DWORD)v10 )
      {
        memmove(
          &NtfsRepairEventCounters,
          (char *)&NtfsRepairEventCounters + 4 * (unsigned int)v10,
          12 - 4LL * (unsigned int)v10);
        memset((char *)&NtfsRepairEventCounters + 4 * (unsigned int)(3 - v10), 0, 4LL * (unsigned int)v10);
        v5 = v21;
      }
    }
    else
    {
      NtfsRepairEventCounters = 0LL;
      dword_140098DF8 = 0;
    }
    NtfsRepairFirstEventTime = 600000000 * v10 + v8;
    v11 = v9 % 600000000;
    ++dword_140098DF8;
    v12 = 0;
    v13 = 0;
    for ( i = 0; i < 3; ++i )
    {
      v15 = *((_DWORD *)&NtfsRepairEventCounters + i);
      if ( v15 > 0 )
      {
        v13 += v15;
        ++v12;
      }
    }
    if ( v13 > 0xA )
    {
      if ( v12 == 1 )
      {
        v6 = 1;
        goto LABEL_18;
      }
      if ( 600000000LL * v13 / (v11 + 600000000LL * (unsigned int)(v12 - 1)) > 10 )
        v6 = 1;
    }
  }
  if ( v6 )
  {
LABEL_18:
    if ( !NtfsRepairBlockedEventCount )
      v7 = NtfsWriteEtwEvent(&NTFS_REPAIR_SUSPENDED, 0, 0LL);
    goto LABEL_20;
  }
  if ( NtfsRepairBlockedEventCount )
  {
    v7 = NtfsRepairWriteResumedEvent();
    NtfsRepairBlockedEventCount = 0;
    memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
  }
LABEL_20:
  if ( v6 )
  {
    ++NtfsRepairBlockedEventCount;
    v16 = *v5;
    if ( (unsigned int)v16 <= 0x13 )
      ++NtfsRepairBlockedEventVerbCount[v16];
    _InterlockedAdd((_DWORD *)&xmmword_140098EC0 + 3, 1u);
  }
  else
  {
    v7 = NtfsRepairWriteEvent(&UnicodeString.Length, v20, (__int64)v5, v22, a5);
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( v19 )
    RtlFreeUnicodeString(&UnicodeString);
  if ( NtfsStatusDebugFlags
    && v7 != 294
    && v7
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x2E3B95u);
  }
  return v7;
}
