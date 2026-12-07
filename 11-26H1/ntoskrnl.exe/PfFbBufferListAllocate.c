/*
 * XREFs of PfFbBufferListAllocate
 * Callers:
 *     PfTStart
 * Callees:
 *     ExAllocatePool2
 *     PfFbBufferListInsertInFree
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall PfFbBufferListAllocate(_SLIST_ENTRY *RunRef, signed int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v8; // r14
  char *v9; // r13
  __int64 v10; // r12
  _SLIST_ENTRY *v11; // rbp
  char *v12; // rax

  v3 = a2;
  if ( a2 + _InterlockedExchangeAdd((volatile signed __int32 *)&RunRef[7], a2) > *((_DWORD *)&RunRef[5].Next + 2) )
  {
    result = 3221225773LL;
LABEL_5:
    _InterlockedAdd((volatile signed __int32 *)&RunRef[7], -(int)v3);
    return result;
  }
  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(*((POOL_FLAGS *)&RunRef[4].Next + 1), a2, HIDWORD(RunRef[4].Next));
  v8 = Pool2;
  if ( !Pool2 )
  {
    result = 3221225626LL;
    goto LABEL_5;
  }
  Pool2->Next = 0LL;
  v9 = (char *)Pool2 + v3;
  *((_QWORD *)&Pool2->Next + 1) = 0LL;
  *((_DWORD *)&Pool2[1].Next + 3) = 0;
  LODWORD(Pool2[1].Next) = a3;
  v10 = (((int)v3 - 32) / a3) & 0xFFFFFFF0;
  *((_DWORD *)&Pool2[1].Next + 2) = v3;
  v11 = Pool2 + 2;
  HIDWORD(Pool2[1].Next) = v10;
  if ( (char *)&Pool2[2] + v10 <= (char *)Pool2 + v3 )
  {
    do
    {
      PfFbBufferListInsertInFree(RunRef, v11, v10, 0, 0);
      v12 = (char *)v11 + 2 * v10;
      v11 = (_SLIST_ENTRY *)((char *)v11 + (unsigned int)v10);
    }
    while ( v12 <= v9 );
  }
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)&RunRef[3], v8);
  return 0LL;
}
