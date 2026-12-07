/*
 * XREFs of SepShouldSetDelinkFlags
 * Callers:
 *     NtSetInformationToken
 *     SepInternalSetSecurityAttributesToken
 * Callees:
 *     SepPotentialGlobalTableAttribute
 */

char __fastcall SepShouldSetDelinkFlags(_DWORD *a1, __int64 a2)
{
  char v3; // bl
  __int64 i; // rdi
  const UNICODE_STRING *v5; // rcx

  if ( *a1 == 1 )
  {
    return 1;
  }
  v3 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 4); i = (unsigned int)(i + 1) )
  {
    v5 = (const UNICODE_STRING *)(*(_QWORD *)(a2 + 8) + 40 * i);
    if ( v5 && SepPotentialGlobalTableAttribute(v5) )
    {
      return 1;
    }
  }
  return v3;
}
