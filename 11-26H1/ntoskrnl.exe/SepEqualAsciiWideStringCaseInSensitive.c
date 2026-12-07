/*
 * XREFs of SepEqualAsciiWideStringCaseInSensitive
 * Callers:
 *     SepSecureBootFindMatchingRegistryRule
 * Callees:
 *     <none>
 */

char __fastcall SepEqualAsciiWideStringCaseInSensitive(unsigned __int16 *a1, __int64 a2)
{
  __int64 v2; // rax
  char *v3; // rcx
  unsigned int v4; // r8d
  _QWORD *v5; // rdx
  char *v6; // r10
  unsigned int v7; // eax
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  int v10; // eax

  v2 = *a1;
  if ( (_WORD)v2 != *(_WORD *)a2 )
  {
    return 0;
  }
  v3 = (char *)*((_QWORD *)a1 + 1);
  v4 = v2;
  v5 = *(_QWORD **)(a2 + 8);
  v6 = &v3[v2];
  while ( v4 >= 8 && *(_QWORD *)v3 == *v5 )
  {
    v4 -= 8;
    if ( !v4 )
    {
      return 1;
    }
    v3 += 8;
    ++v5;
  }
  while ( v3 < v6 )
  {
    v7 = *(unsigned __int16 *)v3;
    v8 = *(unsigned __int16 *)v5;
    if ( (_WORD)v7 != (_WORD)v8 )
    {
      v9 = *(unsigned __int16 *)v3;
      if ( v7 >= 0x61 && v7 <= 0x7A )
      {
        v9 = v7 - 32;
      }
      v10 = *(unsigned __int16 *)v5;
      if ( v8 >= 0x61 && v8 <= 0x7A )
      {
        v10 -= 32;
      }
      if ( v9 != v10 )
      {
        return 0;
      }
    }
    v3 += 2;
    v5 = (_QWORD *)((char *)v5 + 2);
  }
  return 1;
}
