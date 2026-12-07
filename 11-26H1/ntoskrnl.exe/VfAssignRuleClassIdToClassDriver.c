/*
 * XREFs of VfAssignRuleClassIdToClassDriver
 * Callers:
 *     VfTargetDriversAdd
 * Callees:
 *     _wcsicmp
 */

char __fastcall VfAssignRuleClassIdToClassDriver(wchar_t *Str1, __int64 a2)
{
  char v4; // si
  unsigned int i; // ebx
  int v6; // eax
  unsigned __int64 v8; // rax

  if ( !a2 )
  {
    return 0;
  }
  v4 = 0;
  for ( i = 0; i < 7; ++i )
  {
    if ( !wcsicmp(Str1, (&DifClassDriverPlugins)[2 * i]) )
    {
      _mm_lfence();
      v8 = (unsigned int)dword_140E08D9C[4 * i];
      if ( (_DWORD)v8 == -1
        || (unsigned int)v8 < 0x40
        && (v6 = *((_DWORD *)&VfRuleClasses + (v8 >> 5)), _bittest(&v6, dword_140E08D9C[4 * i] & 0x1F)) )
      {
        v4 = 1;
        *(_DWORD *)(a2 + 56) = dword_140E08D98[4 * i];
      }
      return v4;
    }
  }
  return v4;
}
