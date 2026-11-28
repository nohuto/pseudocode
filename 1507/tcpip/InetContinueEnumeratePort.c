/*
 * XREFs of InetContinueEnumeratePort @ 0x1C018D60C
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x1C018D6C0 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C005E4B8 (DereferenceAssignmentArray.c)
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C007D404 (EnumerateAndReferenceEndpointInAssignment.c)
 */

__int64 *__fastcall InetContinueEnumeratePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v6 = a5[2];
  RtlAcquireWriteLock(v6, &LockHandle);
  v9 = *a5;
  v10 = (_QWORD *)a5[1];
  *v10 = *a5;
  if ( v9 && (v9 & 3) == 0 )
    *(_QWORD *)((v9 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v10;
  v11 = EnumerateAndReferenceEndpointInAssignment(a1, (__int64)v10, v7, v8, v15, v10, *((_BYTE *)a5 + 36));
  if ( v11 )
  {
    v12 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    *a5 = *v12;
    *v12 = (__int64)a5;
    a5[1] = (__int64)v12;
    v13 = *a5;
    if ( *a5 && (v13 & 3) == 0 )
      *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a5;
  }
  else
  {
    DereferenceAssignmentArray(v6);
    v12 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v12;
}
