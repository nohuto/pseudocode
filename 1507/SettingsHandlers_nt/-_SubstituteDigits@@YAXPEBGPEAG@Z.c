/*
 * XREFs of ?_SubstituteDigits@@YAXPEBGPEAG@Z @ 0x1801F1B38
 * Callers:
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x1801F1AB8 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _SubstituteDigits(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // r8

  v2 = -1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( v3 >= 0xA )
  {
    do
      ++v2;
    while ( a2[v2] );
    if ( (_DWORD)v2 )
    {
      v4 = (unsigned int)v2;
      do
      {
        if ( (unsigned __int16)(*a2 - 48) <= 9u )
          *a2 = a1[*a2 - 48];
        ++a2;
        --v4;
      }
      while ( v4 );
    }
  }
}
