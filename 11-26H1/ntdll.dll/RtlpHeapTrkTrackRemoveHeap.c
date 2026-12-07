/*
 * XREFs of RtlpHeapTrkTrackRemoveHeap
 * Callers:
 *     RtlpHeapTrkInterceptor
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlpHeapTrkDereferenceStack
 *     RtlReleaseSRWLockExclusive
 */

PVOID *__fastcall RtlpHeapTrkTrackRemoveHeap(PVOID a1)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  PVOID **v4; // r8
  PVOID *v5; // rax
  PVOID **v6; // rcx
  _QWORD *v7; // rbx
  PVOID *result; // rax
  _QWORD *v9; // rax
  PVOID *v10; // rcx
  PVOID *v11; // rdx
  _QWORD *v12; // rdx
  PVOID **v13; // rcx
  PVOID BaseAddress[7]; // [rsp+20h] [rbp-38h] BYREF

  BaseAddress[1] = BaseAddress;
  v2 = 0;
  BaseAddress[0] = BaseAddress;
  do
  {
    v3 = v2 & 0xF;
    RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C47E8 + 8 * v3));
    v4 = (PVOID **)(16LL * v2 + qword_1801C4288);
    v5 = *v4;
    if ( *v4 != (PVOID *)v4 )
    {
      do
      {
        v6 = (PVOID **)*v5;
        if ( v5[2] == a1 )
        {
          if ( v6[1] != v5
            || (v11 = (PVOID *)v5[1], *v11 != v5)
            || (*v11 = v6, v6[1] = v11, v12 = BaseAddress[0], *((PVOID **)BaseAddress[0] + 1) != BaseAddress) )
          {
LABEL_9:
            __fastfail(3u);
          }
          *v5 = BaseAddress[0];
          v5[1] = BaseAddress;
          v12[1] = v5;
          BaseAddress[0] = v5;
        }
        v5 = (PVOID *)v6;
      }
      while ( v6 != v4 );
    }
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C47E8 + 8 * v3));
    ++v2;
  }
  while ( v2 < 0x1EEF );
  while ( 1 )
  {
    v7 = BaseAddress[0];
    result = BaseAddress;
    if ( BaseAddress[0] == BaseAddress )
    {
      return result;
    }
    v9 = *(_QWORD **)BaseAddress[0];
    if ( *(PVOID *)(*(_QWORD *)BaseAddress[0] + 8LL) != BaseAddress[0] )
    {
      goto LABEL_9;
    }
    v10 = (PVOID *)*((_QWORD *)BaseAddress[0] + 1);
    if ( *v10 != BaseAddress[0] )
    {
      goto LABEL_9;
    }
    *v10 = v9;
    v9[1] = v10;
    v13 = (PVOID **)v7[4];
    if ( v13 )
    {
      RtlpHeapTrkDereferenceStack(v13);
      v7[4] = 0LL;
    }
    RtlFreeHeap_0(HeapHandle, 0, v7);
  }
}
