/*
 * XREFs of CmpInitializeDelayedCloseTable
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     KeInitializeGuardedMutex
 *     KiQueryUnbiasedInterruptTime
 */

__int64 *CmpInitializeDelayedCloseTable()
{
  __int64 *result; // rax
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 *v4; // rdx
  __int64 v5; // r11
  const char *v6; // rax
  __int64 v7; // r11
  __int64 v8; // rax
  int v9; // r9d
  _QWORD *v10; // r10
  const char *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  bool v15; // zf
  __int64 *v16; // rdx
  const char *v17; // rax
  int v18; // eax
  __int64 v19; // rcx

  CmpDelayCloseWorkItem.Parameter = 0LL;
  CmpDelayCloseWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CmpDelayCloseWorker;
  CmpDelayCloseWorkItem.List.Flink = 0LL;
  KeInitializeGuardedMutex(&CmpDelayedCloseTableLock);
  result = &CmpDelayedLRUListHead;
  qword_140EFA4A8 = (__int64)&CmpDelayedLRUListHead;
  CmpDelayedLRUListHead = (__int64)&CmpDelayedLRUListHead;
  _mm_lfence();
  if ( !qword_140E628F0 )
  {
    v1 = __rdtsc();
    v2 = 41929663 * (unsigned int)((((unsigned __int64)HIDWORD(v1) << 32) | (unsigned int)v1) >> 4);
    v3 = v2 ^ 0x584;
    qword_140E628F0 = v2 ^ 0x584;
    if ( (_DWORD)v2 == 1412 )
    {
      v3 = 1LL;
      qword_140E628F0 = 1LL;
    }
    v4 = &KeServiceDescriptorTable;
    v5 = 41929663 * (unsigned int)(__rdtsc() >> 4);
    v6 = (const char *)&KeServiceDescriptorTable;
    v7 = v5 ^ 0x584;
    qword_140E628F8 = v7;
    do
    {
      _mm_prefetch(v6, 0);
      v6 += 64;
    }
    while ( v6 < (const char *)&guard_icall_bitmap );
    v8 = v3;
    v9 = 8;
    do
    {
      v8 = __ROR8__(v8 - *v4++, v7);
      --v9;
    }
    while ( v9 );
    v10 = (_QWORD *)KeServiceDescriptorTable;
    qword_140E62908 = v8;
    v11 = (const char *)KeServiceDescriptorTable;
    v12 = (unsigned int)(4 * dword_1412018D0);
    if ( KeServiceDescriptorTable < (unsigned __int64)(KeServiceDescriptorTable + v12) )
    {
      do
      {
        _mm_prefetch(v11, 0);
        v11 += 64;
      }
      while ( (unsigned __int64)v11 < KeServiceDescriptorTable + v12 );
    }
    v13 = v3;
    while ( (unsigned int)v12 >= 8 )
    {
      v13 = __ROR8__(v13 - *v10++, v7);
      v12 = (unsigned int)(v12 - 8);
    }
    if ( (_DWORD)v12 )
    {
      do
      {
        v14 = *(unsigned __int8 *)v10;
        v10 = (_QWORD *)((char *)v10 + 1);
        v13 = __ROR8__(v13 - v14, v7);
        v15 = (_DWORD)v12 == 1;
        v12 = (unsigned int)(v12 - 1);
      }
      while ( !v15 );
    }
    qword_140E62910 = v13;
    v16 = &KeServiceDescriptorTableShadow;
    v17 = (const char *)&KeServiceDescriptorTableShadow;
    do
    {
      _mm_prefetch(v17, 0);
      v17 += 64;
    }
    while ( v17 < (const char *)&AddressWithinSection );
    v18 = 4;
    do
    {
      v19 = (unsigned int)v7;
      v3 = __ROR8__(v3 - *v16++, v7);
      --v18;
    }
    while ( v18 );
    LOBYTE(v19) = 1;
    qword_140E62918 = v3;
    result = (__int64 *)(KiQueryUnbiasedInterruptTime(v19, v16, v3, v12)
                       + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                       + 288000000000LL);
    qword_140E62900 = (__int64)result;
  }
  return result;
}
