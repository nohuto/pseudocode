/*
 * XREFs of ?Initialize@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NI@Z
 * Callers:
 *     ?Create@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@SAPEAV12@XZ
 * Callees:
 *     <none>
 */

char __fastcall NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Initialize(
        __int64 a1)
{
  char v1; // bl
  _DWORD *Pool2; // rax
  PVOID v4; // rax
  unsigned int i; // edx
  __int64 v6; // rax
  __int64 v7; // rcx

  v1 = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 4uLL, '2IsU');
  if ( Pool2 )
  {
    *Pool2 = 0;
  }
  *(_QWORD *)(a1 + 40) = Pool2;
  *(_QWORD *)(a1 + 32) = 256LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v4 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x1000uLL, 'dIsU');
  *(_QWORD *)(a1 + 48) = v4;
  if ( v4 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 32); *(_QWORD *)(v6 + 8 * v7 + 8) = 0LL )
    {
      v6 = *(_QWORD *)(a1 + 48);
      v7 = i++;
      v7 *= 2LL;
      *(_QWORD *)(v6 + 8 * v7) = 0LL;
    }
    return 1;
  }
  return v1;
}
