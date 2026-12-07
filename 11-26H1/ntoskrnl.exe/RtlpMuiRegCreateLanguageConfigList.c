/*
 * XREFs of RtlpMuiRegCreateLanguageConfigList
 * Callers:
 *     RtlpLoadLanguageConfigList
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     _SafeAllocBlob
 */

_WORD *__fastcall RtlpMuiRegCreateLanguageConfigList(int a1)
{
  unsigned int v1; // ebx
  _WORD *result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v1 = 4;
  if ( a1 >= 1 )
  {
    v1 = a1;
  }
  result = SafeAllocBlob(16LL, v1, 0xCu, 0LL, 0, &v3);
  if ( result )
  {
    *(_DWORD *)result = v3;
    result[2] = 0;
    *((_QWORD *)result + 1) = result + 8;
    result[3] = v1;
  }
  return result;
}
