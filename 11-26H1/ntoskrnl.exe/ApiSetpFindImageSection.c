/*
 * XREFs of ApiSetpFindImageSection
 * Callers:
 *     ApiSetLoadSchemaEx
 * Callees:
 *     RtlImageNtHeader
 *     strncmp
 */

const char *__fastcall ApiSetpFindImageSection(void *a1)
{
  PIMAGE_NT_HEADERS v1; // rax
  __int64 v2; // rdi
  unsigned __int64 NumberOfSections; // rsi
  const char *v4; // rbx

  v1 = RtlImageNtHeader(a1);
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = 0LL;
  NumberOfSections = v1->FileHeader.NumberOfSections;
  v4 = (char *)&v1->OptionalHeader + v1->FileHeader.SizeOfOptionalHeader;
  if ( !(_WORD)NumberOfSections )
  {
    return 0LL;
  }
  while ( strncmp(v4, ".apiset", 8uLL) )
  {
    v4 += 40;
    if ( ++v2 >= NumberOfSections )
    {
      return 0LL;
    }
  }
  return v4;
}
