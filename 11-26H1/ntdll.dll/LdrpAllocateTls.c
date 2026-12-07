/*
 * XREFs of LdrpAllocateTls
 * Callers:
 *     LdrpInitializeThread
 *     LdrpInitializeTls
 * Callees:
 *     LdrpGenericExceptionFilter
 *     LdrpGetNewTlsVector
 *     LdrpLogInternal
 *     memmove
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockShared
 */

__int64 LdrpAllocateTls()
{
  struct _TEB *v0; // rdi
  _DWORD *NewTlsVector; // r12
  char *v2; // rbx
  _DWORD *v3; // r13
  const void **v4; // r15
  size_t v5; // r14
  char v6; // cl
  unsigned int v7; // esi
  __int64 v8; // rdi
  PVOID Heap_0; // rax
  _QWORD *v10; // rcx
  unsigned int *v11; // rdi
  __int64 v13; // rdi
  __int64 v14; // r8
  struct _TEB *v15; // [rsp+78h] [rbp-40h]
  unsigned int SizeOfBitMap; // [rsp+C8h] [rbp+10h]
  char *v17; // [rsp+D0h] [rbp+18h]

  v0 = NtCurrentTeb();
  v15 = v0;
  RtlAcquireSRWLockShared(&LdrpTlsLock);
  SizeOfBitMap = LdrpTlsBitmap.SizeOfBitMap;
  if ( LdrpTlsBitmap.SizeOfBitMap )
  {
    NewTlsVector = LdrpGetNewTlsVector(LdrpTlsBitmap.SizeOfBitMap);
    if ( NewTlsVector )
    {
      v2 = (char *)LdrpTlsList;
      while ( 1 )
      {
        if ( v2 == (char *)&LdrpTlsList )
        {
          v0 = v15;
          goto LABEL_12;
        }
        v17 = *(char **)v2;
        v3 = v2 + 24;
        v4 = (const void **)(v2 + 16);
        v5 = *((_QWORD *)v2 + 3) - *((_QWORD *)v2 + 2);
        v6 = ((*((_DWORD *)v2 + 13) >> 20) & 0xF) - 1;
        if ( (*((_DWORD *)v2 + 13) & 0xF00000) == 0 )
        {
          v6 = (*((_DWORD *)v2 + 13) >> 20) & 0xF;
        }
        v7 = 1 << v6;
        if ( (unsigned int)(1 << v6) < 0x10 )
        {
          v7 = 16;
        }
        v8 = v7 - 1;
        Heap_0 = RtlAllocateHeap_0(LdrpTlsHeap, NtdllBaseTag + 786432, v8 + v5 + 1);
        if ( !Heap_0 )
        {
          break;
        }
        v10 = (_QWORD *)(~v8 & ((unsigned __int64)Heap_0 + v7));
        *(v10 - 1) = Heap_0;
        v11 = (unsigned int *)(v2 + 64);
        *(_QWORD *)&NewTlsVector[2 * *((unsigned int *)v2 + 16)] = v10;
        memmove(v10, *v4, v5);
        v2 = v17;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrtls.c",
          963LL,
          "LdrpAllocateTls",
          2,
          "TlsVector %p Index %d : %d bytes copied from %p to %p\n",
          NewTlsVector,
          *v11,
          *v3 - (unsigned int)*v4,
          *v4,
          *(const void **)&NewTlsVector[2 * *v11]);
      }
      RtlReleaseSRWLockShared(&LdrpTlsLock);
      v13 = 0LL;
      do
      {
        v14 = *(_QWORD *)&NewTlsVector[2 * v13];
        if ( v14 )
        {
          RtlFreeHeap_0(LdrpTlsHeap, 0, *(PVOID *)(v14 - 8));
        }
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < SizeOfBitMap );
      RtlFreeHeap_0(LdrpTlsHeap, 0, NewTlsVector - 4);
      return 3221225495LL;
    }
    else
    {
      RtlReleaseSRWLockShared(&LdrpTlsLock);
      return 3221225495LL;
    }
  }
  else
  {
    NewTlsVector = &v0->ThreadLocalStoragePointer;
LABEL_12:
    v0->ThreadLocalStoragePointer = NewTlsVector;
    _InterlockedIncrement(&LdrpActiveThreadCount);
    RtlReleaseSRWLockShared(&LdrpTlsLock);
    return 0LL;
  }
}
