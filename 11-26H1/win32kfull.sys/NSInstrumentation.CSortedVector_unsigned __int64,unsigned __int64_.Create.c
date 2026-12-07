/*
 * XREFs of ?Create@?$CSortedVector@_K_K@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?UmfdSessionInitialize@@YAJXZ
 * Callees:
 *     <none>
 */

_QWORD *NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Create()
{
  _QWORD *Pool2; // rbx
  PVOID v1; // rax
  _QWORD *result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x38uLL, 'cIsU');
  if ( !Pool2 )
  {
    return 0LL;
  }
  v1 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x2000uLL, 'cIsU');
  if ( !v1 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
  Pool2[6] = v1;
  result = Pool2;
  Pool2[4] = 512LL;
  Pool2[5] = 0LL;
  Pool2[3] = 0LL;
  *Pool2 = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  return result;
}
