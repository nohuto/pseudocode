/*
 * XREFs of IopRearrangeReqList
 * Callers:
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpRestoreResourcesInternal
 * Callees:
 *     qsort
 */

_DWORD **__fastcall IopRearrangeReqList(__int64 a1)
{
  _DWORD **v1; // rdi
  __int64 v3; // rdx
  unsigned int v4; // eax
  _DWORD **v5; // rcx
  unsigned __int64 v6; // rdx
  _DWORD **result; // rax

  v1 = (_DWORD **)(a1 + 40);
  if ( *(_DWORD *)(a1 + 32) > 1u )
  {
    v3 = 0LL;
    do
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8 * v3 + 40) + 4LL) = v3;
      v3 = (unsigned int)(v3 + 1);
      v4 = *(_DWORD *)(a1 + 32);
    }
    while ( (unsigned int)v3 < v4 );
    qsort(v1, v4, 8uLL, IopCompareReqAlternativePriority);
  }
  v5 = v1;
  v6 = a1 + 8 * (*(unsigned int *)(a1 + 32) + 5LL);
  if ( (unsigned __int64)v1 < v6 )
  {
    do
    {
      if ( **v5 > 0x7FFFu )
      {
        break;
      }
      ++v5;
    }
    while ( (unsigned __int64)v5 < v6 );
  }
  result = 0LL;
  if ( v5 != v1 )
  {
    result = v5;
  }
  *(_QWORD *)(a1 + 24) = result;
  return result;
}
