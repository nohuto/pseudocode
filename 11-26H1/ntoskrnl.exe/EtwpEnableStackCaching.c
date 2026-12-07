/*
 * XREFs of EtwpEnableStackCaching
 * Callers:
 *     EtwpCheckForStackTracingExtension
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpFreeStackCache
 *     ExAllocatePool2
 *     InitializeSListHead
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpEnableStackCaching(unsigned __int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned int v6; // esi
  unsigned int v7; // r14d
  _SLIST_HEADER *Pool2; // rax
  _SLIST_HEADER *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // esi
  unsigned int i; // ebp
  _SLIST_ENTRY *v15; // rax
  __int64 result; // rax
  signed __int32 v17[22]; // [rsp+0h] [rbp-58h] BYREF

  if ( *(_QWORD *)(a1 + 1056) )
  {
    return 3221226243LL;
  }
  v6 = 3145728;
  v7 = 256;
  if ( a2 >= 0x300000 )
  {
    v6 = a2;
  }
  if ( v6 > 0x3200000 )
  {
    v6 = 52428800;
  }
  if ( a3 >= 0x100 )
  {
    v7 = a3;
  }
  if ( v7 > 0x1000 )
  {
    v7 = 4096;
  }
  Pool2 = (_SLIST_HEADER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v7 + 32, 'swtE');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_DWORD *)&Pool2->HeaderX64 + 2) = v7;
  Pool2->Alignment = a1;
  InitializeSListHead(Pool2 + 1);
  v10 = 0LL;
  do
  {
    v11 = 3 * v10;
    v10 = (unsigned int)(v10 + 1);
    *(&v9[3].Alignment + v11) = 0LL;
    v12 = (__int64)&v9[2] + 8 * v11;
    *(&v9[2].Region + v11) = v12;
    *(&v9[2].Alignment + v11) = v12;
  }
  while ( (unsigned int)v10 < v7 );
  v13 = v6 / 0x128;
  for ( i = 0; i < v13; ++i )
  {
    v15 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x128uLL, 'xwtE');
    if ( !v15 )
    {
      EtwpFreeStackCache((char *)v9);
      return 3221225495LL;
    }
    *((_DWORD *)&v15[1].Next + 2) = 0;
    RtlpInterlockedPushEntrySList(v9 + 1, v15);
  }
  result = 0LL;
  *(_QWORD *)(a1 + 1056) = v9;
  _InterlockedOr(v17, 0);
  _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x1000000u);
  if ( a4 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 820), 1u);
  }
  return result;
}
