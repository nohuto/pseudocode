/*
 * XREFs of SepCaptureTokenSecurityOperations
 * Callers:
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlReadULongFromUser
 */

__int64 __fastcall SepCaptureTokenSecurityOperations(unsigned int *a1, unsigned int a2, char a3, unsigned int **a4)
{
  unsigned int v7; // edi
  SIZE_T v8; // rcx
  unsigned int *Pool2; // rax
  unsigned int *v11; // r14

  v7 = 0;
  if ( !a3 )
  {
    *a4 = a1;
    return 0LL;
  }
  if ( (unsigned int)RtlReadULongFromUser(a1) == 1 )
  {
    v8 = 4LL;
    a2 = 1;
  }
  else
  {
    if ( !a2 )
    {
      return 3221225485LL;
    }
    v8 = 4LL * a2;
    if ( !is_mul_ok(4uLL, a2) )
    {
      return 3221225621LL;
    }
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'pOeS');
  v11 = Pool2;
  if ( Pool2 )
  {
    while ( v7 < a2 )
    {
      v11[v7] = RtlReadULongFromUser(&a1[v7]);
      ++v7;
    }
    *a4 = v11;
    return 0LL;
  }
  return 3221225495LL;
}
