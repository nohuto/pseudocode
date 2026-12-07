/*
 * XREFs of SepModifyTokenPolicyCounter
 * Callers:
 *     NtSetInformationToken
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepTokenDeleteMethod
 * Callees:
 *     <none>
 */

__int64 __fastcall SepModifyTokenPolicyCounter(__int64 a1, char a2)
{
  int v2; // r10d
  unsigned int v3; // r8d
  __int64 i; // rdx
  char v5; // r11
  unsigned __int16 v6; // r9
  __int64 result; // rax

  v2 = 0;
  v3 = a2 != 0 ? 1 : -1;
  for ( i = 0LL; i != 9; ++i )
  {
    if ( *((_WORD *)&AdtpPerCategoryCount + i) )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        if ( ((*(_BYTE *)(a1 + ((unsigned __int64)(v2 + (unsigned int)v6) >> 1)) >> (4 * ((v6 + v2) & 1))) & 0xF) != 0 )
        {
          _InterlockedAdd(&SepTokenPolicyCounter[v2 + v6], v3);
          v5 = 1;
        }
        ++v6;
      }
      while ( v6 < *((_WORD *)&AdtpPerCategoryCount + i) );
      if ( v5 )
      {
        _InterlockedAdd(&SepTokenPolicyCounterByCategory[i], v3);
      }
    }
    result = *((unsigned __int16 *)&AdtpPerCategoryCount + i);
    v2 += result;
  }
  return result;
}
