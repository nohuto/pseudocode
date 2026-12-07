/*
 * XREFs of BiConvertQualifiedPartitionToBootEnvironment
 * Callers:
 *     BiConvertElementToRegistryData
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall BiConvertQualifiedPartitionToBootEnvironment(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v5; // esi
  __int64 v6; // rbp
  char *Pool2; // rax
  char *v8; // rbx
  __int64 result; // rax
  int v10; // eax

  if ( a2 >= 0x3C )
  {
    v5 = *(_DWORD *)(a1 + 24) & 0x10000;
    v6 = v5 != 0 ? 0x10 : 0;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6 + 72, 'KDCB');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    memset_0(Pool2, 0, v6 + 72);
    *(_QWORD *)v8 = 6LL;
    *((_DWORD *)v8 + 2) = v5 != 0 ? 88 : 72;
    *((_DWORD *)v8 + 8) = v5 != 0 ? 7 : 0;
    if ( v5 )
    {
      *((_OWORD *)v8 + 1) = *(_OWORD *)(a1 + 44);
      *((_DWORD *)v8 + 14) = 12;
      *((_DWORD *)v8 + 16) = 32;
      *(_OWORD *)(v8 + 72) = *(_OWORD *)(a1 + 28);
      *((_DWORD *)v8 + 1) = 1;
LABEL_10:
      result = 0LL;
      *a3 = v8;
      return result;
    }
    v10 = *(_DWORD *)(a1 + 20);
    if ( !v10 )
    {
      *((_DWORD *)v8 + 9) = 1;
      *((_DWORD *)v8 + 10) = *(_DWORD *)(a1 + 28);
      *((_QWORD *)v8 + 2) = *(_QWORD *)(a1 + 32);
      goto LABEL_10;
    }
    if ( v10 == 1 )
    {
      *((_DWORD *)v8 + 9) = 0;
      *(_OWORD *)(v8 + 40) = *(_OWORD *)(a1 + 28);
      *((_OWORD *)v8 + 1) = *(_OWORD *)(a1 + 44);
      goto LABEL_10;
    }
    ExFreePoolWithTag(v8, 'KDCB');
  }
  return 3221225485LL;
}
