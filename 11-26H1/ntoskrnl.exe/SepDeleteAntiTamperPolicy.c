/*
 * XREFs of SepDeleteAntiTamperPolicy
 * Callers:
 *     SeFreeAntiTamperPolicy
 *     SepDereferenceAntiTamperEntry
 *     SepDuplicateAntiTamperPolicy
 *     SepGetAntiTamperEntry
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SepDeleteAntiTamperPolicy(_QWORD *P)
{
  PVOID *v2; // rdi
  unsigned int v3; // ebp
  __int64 i; // rsi

  if ( (P[1] & 6) == 6 )
  {
    v2 = (PVOID *)P[3];
    if ( v2 )
    {
      v3 = *((_DWORD *)P + 5);
      for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
      {
        ExFreePoolWithTag(v2[i], 0);
      }
      ExFreePoolWithTag(v2, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
