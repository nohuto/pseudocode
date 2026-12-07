/*
 * XREFs of SepFreeObjectTypeMacls
 * Callers:
 *     SepDereferenceAntiTamperEntry
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SepFreeObjectTypeMacls(__int64 a1)
{
  __int64 v1; // rbx
  __int64 i; // rdi
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 264) )
    {
      for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(v1 + 256); i = (unsigned int)(i + 1) )
      {
        v4 = *(void **)(*(_QWORD *)(v1 + 264) + 8 * i);
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 0);
        }
      }
      ExFreePoolWithTag(*(PVOID *)(v1 + 264), 0);
    }
    ExFreePoolWithTag((PVOID)v1, 0);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
}
