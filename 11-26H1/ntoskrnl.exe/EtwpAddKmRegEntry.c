/*
 * XREFs of EtwpAddKmRegEntry
 * Callers:
 *     EtwpRegisterKMProvider
 * Callees:
 *     EtwpInitializeRegEntry
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpAddKmRegEntry(ULONG_PTR a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  PVOID Pool2; // rax
  PVOID v10; // rdi
  unsigned int v11; // ebx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'RwtE');
  v10 = Pool2;
  if ( Pool2 )
  {
    v11 = 0;
    EtwpInitializeRegEntry(a1, 0, a2, a3, a4, 0, (__int64)Pool2);
    *a5 = v10;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v11;
}
