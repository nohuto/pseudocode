/*
 * XREFs of HalpAuditAllocateRsdtArrayTable
 * Callers:
 *     HalpAuditEnumerateRsdts
 *     HalpAuditEnumerateRsdtsInRange
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall HalpAuditAllocateRsdtArrayTable(int **a1)
{
  int v2; // ebp
  int v3; // eax
  int v4; // eax
  int *Pool2; // rax
  int *v6; // rbx
  unsigned int v7; // esi
  int *v8; // rbp

  if ( *a1 )
  {
    v4 = **a1;
    v2 = 2 * v4;
    v3 = v4 << 6;
  }
  else
  {
    v2 = 4;
    v3 = 128;
  }
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v3 + 8), 'AlaH');
  v6 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v2;
    v7 = 0;
    v8 = *a1;
    if ( *a1 )
    {
      Pool2[1] = v8[1];
      memmove(Pool2 + 2, v8 + 2, 32LL * (unsigned int)v8[1]);
      ExFreePoolWithTag(v8, 0);
    }
    else
    {
      Pool2[1] = 0;
    }
    *a1 = v6;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
