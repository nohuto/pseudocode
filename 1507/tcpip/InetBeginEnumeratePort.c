/*
 * XREFs of InetBeginEnumeratePort @ 0x1C007D30C
 * Callers:
 *     InetBeginEnumeratePortPool @ 0x1C007D28C (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C018D6C0 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C007D404 (EnumerateAndReferenceEndpointInAssignment.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePort(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 *a7)
{
  int v7; // ebx
  unsigned int v8; // ebp
  __int64 v9; // rdi
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rbp
  _QWORD *v14; // rax
  unsigned __int64 v15; // rbx
  __int64 *v16; // rcx
  __int64 v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v7 = a1;
  v8 = (unsigned __int16)__ROR2__(a2, 8);
  *((_BYTE *)a7 + 36) = a6;
  v9 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v8 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
    ;
  if ( *(_WORD *)(v9 + 16)
    && (v13 = *(_QWORD *)(v9 + 24) + 24LL * (unsigned __int8)v8,
        (v14 = (_QWORD *)EnumerateAndReferenceEndpointInAssignment(v7, v10, v11, v12)) != 0LL) )
  {
    v15 = *v14 & 0xFFFFFFFFFFFFFFFCuLL;
    a7[3] = v13;
    a7[2] = v9;
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 20));
    v16 = (__int64 *)(*v14 & 0xFFFFFFFFFFFFFFFCuLL);
    *a7 = *v16;
    *v16 = (__int64)a7;
    a7[1] = (__int64)v16;
    v17 = *a7;
    if ( *a7 && (v17 & 3) == 0 )
      *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a7;
  }
  else
  {
    v15 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v15;
}
