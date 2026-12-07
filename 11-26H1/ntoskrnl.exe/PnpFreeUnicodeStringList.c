/*
 * XREFs of PnpFreeUnicodeStringList
 * Callers:
 *     PiInitReleaseCachedGroupInformation
 *     PnpRegMultiSzToUnicodeStrings
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PnpFreeUnicodeStringList(_QWORD *P, unsigned int a2)
{
  unsigned int i; // ebx
  void *v5; // rcx

  if ( P )
  {
    for ( i = 0; i < a2; ++i )
    {
      v5 = (void *)P[2 * i + 1];
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
    }
    ExFreePoolWithTag(P, 0);
  }
}
