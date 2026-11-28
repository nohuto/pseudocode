/*
 * XREFs of ?PmWmiCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_DISK_PERFORMANCE@@PEAGK@Z @ 0x140027E80
 * Callers:
 *     ?PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z @ 0x140021850 (-PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z.c)
 *     ?PmIoctlPerformance@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027D64 (-PmIoctlPerformance@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

void __fastcall PmWmiCounterQuery(
        union _LARGE_INTEGER *a1,
        struct _DISK_PERFORMANCE *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  ULONG64 v8; // rax
  union _LARGE_INTEGER v9; // rdx
  char v10; // r9
  __int64 v11; // r9
  DWORD LowPart; // eax
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF

  memset(a2, 0, sizeof(struct _DISK_PERFORMANCE));
  KeWaitForSingleObject(a1, Executive, 0, 0, 0LL);
  a2->QueueDepth = a1[8].LowPart;
  QpcTimeStamp = 0LL;
  v8 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  PmPerfCounterIdleUpdate(a1, (union _LARGE_INTEGER)v8, 0LL, 0, 0);
  PmPerfCounterIdleUpdate(a1, v9, 0LL, v10, 1);
  for ( ; (unsigned int)v11 < a1[7].HighPart; v11 = (unsigned int)(v11 + 1) )
  {
    a2->BytesRead.QuadPart += a1[24 * v11 + 16].QuadPart;
    a2->BytesWritten.QuadPart += a1[24 * v11 + 17].QuadPart;
    a2->ReadCount += a1[24 * v11 + 22].LowPart;
    a2->WriteCount += a1[24 * v11 + 22].HighPart;
    a2->SplitCount += a1[24 * v11 + 23].HighPart;
    a2->ReadTime.QuadPart += a1[24 * v11 + 18].QuadPart;
    a2->WriteTime.QuadPart += a1[24 * v11 + 19].QuadPart;
    a2->IdleTime.QuadPart += a1[24 * v11 + 21].QuadPart;
    LowPart = a1[24 * v11 + 32].LowPart;
    if ( LowPart )
      a2->QueueDepth += LowPart - 1;
  }
  a2->QueryTime.QuadPart = MEMORY[0xFFFFF78000000014];
  KeReleaseMutex((PRKMUTEX)a1, 0);
  a2->StorageDeviceNumber = a4;
  *(_OWORD *)a2->StorageManagerName = *(_OWORD *)a3;
}
