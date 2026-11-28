/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x14001FD9C
 * Callers:
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 *     IpFlcAddGroupComplete @ 0x140021A80 (IpFlcAddGroupComplete.c)
 * Callees:
 *     IppFindMulticastSessionState @ 0x14001FF18 (IppFindMulticastSessionState.c)
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 *     IppMulticastTraceInfo @ 0x1400204E0 (IppMulticastTraceInfo.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppDestroyMulticastSessionState @ 0x1400219C8 (IppDestroyMulticastSessionState.c)
 *     IppMulticastTraceError @ 0x140021A28 (IppMulticastTraceError.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(_QWORD *a1, _QWORD *a2, int a3)
{
  _QWORD *v3; // rax
  int v4; // esi
  KSPIN_LOCK *v5; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rsi
  int v11; // r15d
  int v12; // r12d
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF

  v3 = (_QWORD *)a1[2];
  v4 = a3;
  v5 = (KSPIN_LOCK *)a1[1];
  v8 = *v3;
  if ( a3 < 0 )
  {
    IppMulticastTraceError(2, *(_QWORD *)(*v5 + 40), (_DWORD)v5, v8, 0, a3);
LABEL_9:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v4;
  }
  v9 = a2[2];
  if ( IppFindMulticastSessionState(v9, *v5, *v3, *((unsigned int *)v5 + 2)) )
  {
    IppMulticastTraceInfo(2LL, v5, v8);
    goto LABEL_9;
  }
  v10 = a2[4];
  v11 = *((_DWORD *)a2 + 12);
  v12 = *((_DWORD *)a2 + 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v5 + 47, &LockHandle);
  while ( *((_DWORD *)v5 + 96) )
    ;
  v4 = IppModifyMulticastGroupUnderLock((_DWORD)a1, 0, 0, 0, v12, v11, 0LL, v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v13 = (_QWORD *)a1[2];
  if ( v4 < 0 )
  {
    IppMulticastTraceError(1, *(_QWORD *)(*v5 + 40), (_DWORD)v5, *v13, 0, v4);
    goto LABEL_9;
  }
  IppMulticastTraceInfo(1LL, v5, *v13);
  a2[7] = a1;
  v14 = *(_QWORD **)(v9 + 96);
  if ( *v14 != v9 + 88 )
    __fastfail(3u);
  a2[1] = v14;
  *a2 = v9 + 88;
  *v14 = a2;
  result = 0LL;
  *(_QWORD *)(v9 + 96) = a2;
  return result;
}
