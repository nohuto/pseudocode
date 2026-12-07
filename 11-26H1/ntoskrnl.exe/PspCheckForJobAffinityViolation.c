/*
 * XREFs of PspCheckForJobAffinityViolation
 * Callers:
 *     NtSetInformationThread
 *     PspInsertThread
 * Callees:
 *     <none>
 */

__int64 __fastcall PspCheckForJobAffinityViolation(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v5; // r11
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // r10
  unsigned __int16 i; // dx
  __int64 v9; // rcx

  if ( (*(_DWORD *)(a1 + 1056) & 0x10) != 0 )
  {
    v5 = *a2;
    v6 = (unsigned __int16 *)(a1 + 728);
    v7 = a2;
    if ( *a2 >= *(_WORD *)(a1 + 728) )
    {
      v5 = *(_WORD *)(a1 + 728);
    }
    else
    {
      v7 = (unsigned __int16 *)(a1 + 728);
    }
    for ( i = 0; i < v5; ++i )
    {
      v9 = *(_QWORD *)&a2[4 * i + 4];
      if ( (v9 & *(_QWORD *)(a1 + 8LL * i + 736)) != v9 )
      {
        return 3221225473LL;
      }
    }
    if ( v7 != v6 )
    {
      while ( i < *v7 )
      {
        if ( *(_QWORD *)&a2[4 * i + 4] )
        {
          return 3221225473LL;
        }
        ++i;
      }
    }
  }
  return 0LL;
}
