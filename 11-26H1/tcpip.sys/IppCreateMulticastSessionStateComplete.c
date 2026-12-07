/*
 * XREFs of IppCreateMulticastSessionStateComplete
 * Callers:
 *     IpFlcAddGroupComplete
 *     IppCreateMulticastSessionState
 * Callees:
 *     IppDereferenceLocalMulticastAddress
 *     IppDestroyMulticastSessionState
 *     IppFindMulticastSessionState
 *     IppModifyMulticastGroupUnderLock
 *     IppMulticastTraceError
 *     IppMulticastTraceInfo
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(_QWORD *a1, __int64 a2, int a3)
{
  const void **v3; // rax
  int v4; // esi
  __int64 v5; // rdi
  int *v8; // r15
  __int64 v9; // r14
  __int64 *v10; // rsi
  unsigned int v11; // r15d
  int v12; // r12d
  int **v13; // rax
  _QWORD *v14; // rax
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF

  v3 = (const void **)a1[2];
  v4 = a3;
  v5 = a1[1];
  v8 = (int *)*v3;
  if ( a3 < 0 )
  {
    IppMulticastTraceError(2, *(int **)(*(_QWORD *)v5 + 40LL), v5, v8, 0, a3);
LABEL_9:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState((char *)a2);
    return (unsigned int)v4;
  }
  v9 = *(_QWORD *)(a2 + 16);
  if ( IppFindMulticastSessionState(v9, *(_QWORD *)v5, *v3, *(_DWORD *)(v5 + 8)) )
  {
    IppMulticastTraceInfo(2, (_DWORD *)v5, v8, 0);
    goto LABEL_9;
  }
  v10 = *(__int64 **)(a2 + 32);
  v11 = *(_DWORD *)(a2 + 48);
  v12 = *(_DWORD *)(a2 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 376), &LockHandle);
  while ( *(_DWORD *)(v5 + 384) )
  {
    ;
  }
  v4 = IppModifyMulticastGroupUnderLock((__int64)a1, 0, 0, 0LL, v12, v11, 0LL, v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v13 = (int **)a1[2];
  if ( v4 < 0 )
  {
    IppMulticastTraceError(1, *(int **)(*(_QWORD *)v5 + 40LL), v5, *v13, 0, v4);
    goto LABEL_9;
  }
  IppMulticastTraceInfo(1, (_DWORD *)v5, *v13, 0);
  *(_QWORD *)(a2 + 56) = a1;
  v14 = *(_QWORD **)(v9 + 96);
  if ( *v14 != v9 + 88 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 8) = v14;
  *(_QWORD *)a2 = v9 + 88;
  *v14 = a2;
  result = 0LL;
  *(_QWORD *)(v9 + 96) = a2;
  return result;
}
