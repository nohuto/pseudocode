/*
 * XREFs of CmpAllocateParseContext
 * Callers:
 *     CmCreateKey
 *     CmOpenKey
 * Callees:
 *     CmpAllocatePool
 *     memset_0
 */

_OWORD *CmpAllocateParseContext()
{
  _OWORD *result; // rax
  _OWORD *v1; // rbx

  result = CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x1D0uLL, 0x34364D43u);
  v1 = result;
  if ( result )
  {
    memset_0(result, 0, 0x60uLL);
    *(_OWORD *)((char *)v1 + 100) = 0LL;
    *(_OWORD *)((char *)v1 + 116) = 0LL;
    v1[8] = 0LL;
    memset_0(v1 + 10, 0, 0xE0uLL);
    *((_DWORD *)v1 + 24) = -1;
    *((_QWORD *)v1 + 19) = v1 + 9;
    *((_QWORD *)v1 + 18) = v1 + 9;
    memset_0(v1 + 24, 0, 0x50uLL);
    return v1;
  }
  return result;
}
