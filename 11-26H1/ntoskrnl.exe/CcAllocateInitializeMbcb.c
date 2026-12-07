/*
 * XREFs of CcAllocateInitializeMbcb
 * Callers:
 *     CcSetDirtyInMask
 * Callees:
 *     ExAllocatePoolWithTag
 */

_WORD *CcAllocateInitializeMbcb()
{
  _WORD *result; // rax
  _WORD *v1; // rdx
  _QWORD *v2; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)1536, 0xC0uLL, 'bMcC');
  v1 = result;
  if ( result )
  {
    *result = 763;
    v2 = result + 8;
    *((_QWORD *)v1 + 6) = v2;
    *((_QWORD *)v1 + 7) = v2;
    *v2 = v1 + 24;
    *((_QWORD *)v1 + 3) = v1 + 24;
    *((_QWORD *)v1 + 11) = v1 + 48;
    result = v1;
    *((_DWORD *)v1 + 18) = -1;
    *((_QWORD *)v1 + 5) = -1LL;
  }
  return result;
}
