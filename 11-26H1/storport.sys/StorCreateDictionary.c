/*
 * XREFs of StorCreateDictionary
 * Callers:
 *     NvmeAdapterCreateNvmeController
 *     RaidCreateAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall StorCreateDictionary(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v8; // rdx
  _QWORD *v10; // rcx

  *(_DWORD *)(a1 + 4) = a2;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 512;
  *(_QWORD *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 32) = StorCompareUlongKey;
  v6 = a2;
  *(_QWORD *)(a1 + 40) = StorHashUlongKey;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * a2, 'tciD');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  if ( a2 )
  {
    v10 = Pool2;
    do
    {
      Pool2[1] = v10;
      *Pool2 = v10;
      v10 += 2;
      Pool2 += 2;
      --v6;
    }
    while ( v6 );
  }
  *(_QWORD *)(a1 + 16) = v8;
  return 0LL;
}
