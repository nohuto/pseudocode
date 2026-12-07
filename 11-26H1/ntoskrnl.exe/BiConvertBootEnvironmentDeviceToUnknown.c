/*
 * XREFs of BiConvertBootEnvironmentDeviceToUnknown
 * Callers:
 *     BiConvertBootEnvironmentDeviceToElement
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 */

__int64 __fastcall BiConvertBootEnvironmentDeviceToUnknown(_DWORD *Src, _QWORD *a2, unsigned int *a3)
{
  unsigned int v4; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v8; // rdi
  __int64 result; // rax

  v4 = Src[2] + 20;
  if ( Src[2] >= 0xFFFFFFEC )
  {
    return 3221225621LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, 'KDCB');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, v4);
  *v8 = 5;
  memmove(v8 + 5, Src, (unsigned int)Src[2]);
  result = 0LL;
  *a2 = v8;
  *a3 = v4;
  return result;
}
