/*
 * XREFs of Amd64IsProfileBeingUsed
 * Callers:
 *     Amd64RemoveProfileSource
 * Callees:
 *     <none>
 */

__int64 __fastcall Amd64IsProfileBeingUsed(int a1, int a2, int a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // r8
  __int64 i; // rcx

  v4 = *(_QWORD *)(KiProcessorBlock[a2] + 88);
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      v6 = v5 - 99;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v4 += 72LL;
        }
        else
        {
          v4 = 0LL;
        }
      }
      else
      {
        v4 += 48LL;
      }
    }
    else
    {
      v4 += 24LL;
    }
  }
  v7 = *(_QWORD *)(v4 + 16);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 4); i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(v7 + 48 * i + 24) != 3 && *(_DWORD *)(v7 + 48 * i + 36) == a3 )
    {
      return 2147483665LL;
    }
  }
  return 0LL;
}
