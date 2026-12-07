/*
 * XREFs of SepSecureBootFindMatchingRegistryRule
 * Callers:
 *     SeQuerySecureBootPolicyValue
 * Callees:
 *     SepEqualAsciiWideStringCaseInSensitive
 */

_DWORD *__fastcall SepSecureBootFindMatchingRegistryRule(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  _DWORD *v3; // r11
  __int64 v5; // rdi
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _OWORD v11[3]; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_DWORD *)qword_140E68258;
  v5 = qword_140E68260;
  v11[0] = 0LL;
  v7 = qword_140E68258 + 16LL * *((unsigned __int16 *)qword_140E68268 + 19);
  while ( (unsigned __int64)v3 < v7 )
  {
    if ( *v3 == -2130706432 )
    {
      v8 = (unsigned int)v3[1];
      *((_QWORD *)&v11[0] + 1) = v8 + v5 + 2;
      LOWORD(v11[0]) = *(_WORD *)(v8 + v5);
      WORD1(v11[0]) = LOWORD(v11[0]) + 2;
      if ( SepEqualAsciiWideStringCaseInSensitive(a2, (__int64)v11) )
      {
        v9 = (unsigned int)v3[2];
        *((_QWORD *)&v11[0] + 1) = v9 + v5 + 2;
        LOWORD(v11[0]) = *(_WORD *)(v9 + v5);
        WORD1(v11[0]) = LOWORD(v11[0]) + 2;
        if ( SepEqualAsciiWideStringCaseInSensitive(a3, (__int64)v11) )
        {
          return v3;
        }
      }
    }
    v3 += 4;
  }
  return 0LL;
}
