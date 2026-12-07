/*
 * XREFs of EtwpCovSampStackHashTableAlloc
 * Callers:
 *     EtwpCovSampCaptureContextStart
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall EtwpCovSampStackHashTableAlloc(void **a1, int a2)
{
  void *v4; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v6; // rbx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'VwtE');
    *a1 = 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(4 * a2 + 24), 'VwtE');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, (unsigned int)(4 * a2 + 24));
  v6[5] = a2;
  result = 0LL;
  *(_QWORD *)v6 = 0LL;
  *a1 = v6;
  return result;
}
