/*
 * XREFs of CarFreeDbNode
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CarFreeDbNode(__int64 a1, PVOID *a2)
{
  _QWORD *v3; // rax
  void *v4; // rcx

  if ( a2 != (PVOID *)-32LL )
  {
    v3 = a2[7];
    if ( v3 )
    {
      v4 = (void *)v3[9];
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0);
      }
      ExFreePoolWithTag(a2[7], 0);
    }
  }
  ExFreePoolWithTag(a2, 'oNaC');
}
