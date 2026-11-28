/*
 * XREFs of ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180232F24
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801FAD38 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::GetSpecialPrefixLen(PCWSTR psz2)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx
  int v4; // r14d
  int v5; // r8d

  v2 = 0;
  v3 = 0;
  v4 = lstrlenW(psz2);
  while ( v3 < 4 )
  {
    v5 = *((_DWORD *)&unk_1805FB050 + 4 * (int)v3);
    if ( v4 >= v5 && !StrCmpNIW(*((PCWSTR *)&unk_1805FB050 + 2 * (int)v3 + 1), psz2, v5) )
      return *((unsigned int *)&unk_1805FB050 + 4 * (int)v3);
    ++v3;
  }
  return v2;
}
