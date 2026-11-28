/*
 * XREFs of IsInDirList @ 0x1802BC118
 * Callers:
 *     AddToDirList @ 0x1802BC028 (AddToDirList.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804CF2D0 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInDirList(__int64 a1, _WORD *a2)
{
  const WCHAR *v3; // rbx
  _WORD *v4; // rax
  const WCHAR *i; // rcx

  if ( !*(_DWORD *)(a1 + 16) )
  {
    v3 = *(const WCHAR **)a1;
    if ( *(_QWORD *)a1 )
    {
      while ( 2 )
      {
        if ( *v3 )
        {
          v4 = a2;
          for ( i = v3; *i; ++i )
          {
            if ( *i != *v4 )
              goto LABEL_10;
            ++v4;
          }
          if ( *v4 != 92 && *v4 )
          {
LABEL_10:
            v3 += lstrlenW(v3) + 1;
            continue;
          }
          return 1LL;
        }
        break;
      }
    }
    return 0LL;
  }
  return 1LL;
}
