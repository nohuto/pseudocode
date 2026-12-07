/*
 * XREFs of ApiSetpSearchForApiSet
 * Callers:
 *     ApiSetResolveToHost
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetpSearchForApiSet(_DWORD *a1, const WCHAR *a2, unsigned __int16 a3)
{
  SIZE_T v3; // rbp
  unsigned int v4; // r10d
  const WCHAR *v7; // r9
  unsigned int i; // r11d
  WCHAR v9; // ax
  __int64 v10; // rbx
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  char *v14; // r11

  v3 = a3;
  v4 = 0;
  if ( a3 )
  {
    v7 = a2;
    for ( i = 0; i < a3; ++i )
    {
      v9 = *v7;
      if ( (unsigned __int16)(*v7 - 65) <= 0x19u )
      {
        v9 += 32;
      }
      ++v7;
      v4 = v4 * a1[6] + v9;
    }
  }
  v10 = 0LL;
  v11 = 0;
  v12 = a1[3] - 1;
  while ( v11 <= v12 )
  {
    v13 = (v11 + v12) >> 1;
    v14 = (char *)a1 + (unsigned int)a1[5];
    if ( v4 < *(_DWORD *)&v14[8 * v13] )
    {
      v12 = v13 - 1;
    }
    else
    {
      if ( v4 <= *(_DWORD *)&v14[8 * v13] )
      {
        v10 = (__int64)&a1[6 * *(unsigned int *)&v14[8 * v13 + 4]] + (unsigned int)a1[4];
        if ( v10
          && RtlCompareUnicodeStrings(
               a2,
               v3,
               (PCWCH)((char *)a1 + *(unsigned int *)(v10 + 4)),
               *(_DWORD *)(v10 + 12) >> 1,
               1u) )
        {
          return 0LL;
        }
        return v10;
      }
      v11 = v13 + 1;
    }
  }
  return v10;
}
