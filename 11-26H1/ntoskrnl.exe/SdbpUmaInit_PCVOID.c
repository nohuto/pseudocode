/*
 * XREFs of SdbpUmaInit_PCVOID
 * Callers:
 *     SdbpCheckMatchingRegistryValue
 * Callees:
 *     AslAlloc
 *     AslFree
 *     RtlCopyFromUser
 */

char *__fastcall SdbpUmaInit_PCVOID(char *Source, size_t Length, char **a3)
{
  char *result; // rax
  char *v7; // rbx

  a3[1] = Source;
  result = Source - 1;
  if ( (unsigned __int64)(Source - 1) <= 0xFFFF7FFFFFFFFFFEuLL && Length )
  {
    result = (char *)AslAlloc(0xFFFF7FFFFFFFFFFEuLL, Length);
    v7 = result;
    if ( result )
    {
      result = (char *)RtlCopyFromUser(result, Source, Length);
    }
    *a3 = v7;
  }
  else
  {
    *a3 = Source;
  }
  return result;
}
