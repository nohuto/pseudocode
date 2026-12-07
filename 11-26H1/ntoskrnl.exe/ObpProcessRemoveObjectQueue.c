/*
 * XREFs of ObpProcessRemoveObjectQueue
 * Callers:
 *     <none>
 * Callees:
 *     ExfUnblockPushLock
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KiQueryUnbiasedInterruptTime
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpRemoveObjectRoutine
 */

__int64 ObpProcessRemoveObjectQueue()
{
  __int64 v0; // rdi
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 result; // rax
  int v4; // r8d
  int v5; // r10d
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r11
  unsigned int v9; // edi
  int v10; // r9d
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  signed __int32 v16[8]; // [rsp+0h] [rbp-58h] BYREF
  _QWORD v17[7]; // [rsp+20h] [rbp-38h]

  if ( !qword_140EF46F0 )
  {
    v12 = __rdtsc();
    v13 = 41929663 * ((((unsigned __int64)HIDWORD(v12) << 32) | (unsigned int)v12) >> 4);
    qword_140EF46F0 = v13;
    if ( !v13 )
    {
      qword_140EF46F0 = 1LL;
    }
    v14 = __rdtsc();
    v15 = (41929663 * (unsigned int)((((unsigned __int64)HIDWORD(v14) << 32) | (unsigned int)v14) >> 4)) ^ 0xC58LL;
    qword_140EF46F8 = v15;
    LOBYTE(v15) = 1;
    qword_140EF4700 = KiQueryUnbiasedInterruptTime(v15) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
  }
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140EF4700 )
  {
    v17[0] = &xmmword_140FC24E0;
    v17[1] = &AddressWithinSection;
    if ( !qword_140EF4708 )
    {
      if ( !dword_140FC23B0 )
      {
        goto LABEL_18;
      }
      qword_140EF4708 = (unsigned int)KiTableInformation;
    }
    if ( dword_140FC23B0 && (_BYTE)KdDebuggerNotPresent )
    {
      v4 = 0;
      v5 = 2;
      do
      {
        v6 = 0LL;
        v7 = v17[--v5];
        v8 = *(_QWORD *)v7;
        v9 = *(_DWORD *)(v7 + 16);
        v10 = v4 + *(_QWORD *)v7 + v7;
        if ( v9 )
        {
          do
          {
            v11 = *(int *)(v8 + 4 * v6);
            v6 = (unsigned int)(v6 + 1);
            v10 = v6 * ((v11 + *(_DWORD *)(v8 + (v11 >> 4))) ^ v10);
          }
          while ( (unsigned int)v6 < v9 );
        }
        v4 += 2 * v10;
      }
      while ( v5 );
      if ( v4 != qword_140EF4708 )
      {
        if ( qword_140EF46C0 )
        {
          goto LABEL_32;
        }
        qword_140EF46C0 = (unsigned int)__ROR4__(1085440, 204);
        xmmword_140EF46C8 = 0LL;
        qword_140EF46D8 = 266LL;
        qword_140EF46E0 = v8;
      }
    }
LABEL_18:
    if ( !qword_140EF46C0 )
    {
LABEL_19:
      qword_140EF4700 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                      + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                      - SharedUserData.InterruptTimeBias
                      + 288000000000LL;
      goto LABEL_3;
    }
LABEL_32:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, _QWORD *, PVOID, PVOID))`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList.DeferredRoutine != KiScanQueues )
    {
      KeInitializeDpc(
        &`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList,
        (PKDEFERRED_ROUTINE)KiScanQueues,
        &`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList);
    }
    qword_140EF46E8 = 3842560LL;
    KeInsertQueueDpc(&`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList, 0LL, 0LL);
    goto LABEL_19;
  }
  do
  {
LABEL_3:
    v0 = _InterlockedExchange64(&ObpRemoveObjectList, 1LL);
    do
    {
      v1 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v0);
      if ( v1 )
      {
        ObpHandleRevocationBlockRemoveObject(v1);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(v0);
      }
      v2 = *(_QWORD *)(v0 + 8);
      ObpRemoveObjectRoutine(v0, 1);
      v0 = v2;
    }
    while ( v2 && v2 != 1 );
  }
  while ( ObpRemoveObjectList != 1 || _InterlockedCompareExchange64(&ObpRemoveObjectList, 0LL, 1LL) != 1 );
  _InterlockedOr(v16, 0);
  result = ObpRemoveObjectWait;
  if ( ObpRemoveObjectWait )
  {
    return ExfUnblockPushLock((__int64)&ObpRemoveObjectWait, 0LL);
  }
  return result;
}
