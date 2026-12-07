/*
 * XREFs of NetioAllocateMibTable
 * Callers:
 *     InternalGetIpInterfaceTable
 *     NetioEnumerateAddress
 * Callees:
 *     NetioMibSizeofTable
 */

__int64 __fastcall NetioAllocateMibTable(unsigned int a1, unsigned int a2, _QWORD *a3)
{
  PVOID Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  *a3 = 0LL;
  if ( !NetioMibSizeofTable(a1, a2, (__int64)a3, &NumberOfBytes) )
  {
    return 3221225621LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'paLN');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *a3 = Pool2;
  return 0LL;
}
