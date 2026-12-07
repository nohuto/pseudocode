/*
 * XREFs of DownLevelGetParentLanguageName
 * Callers:
 *     LdrpGetParentLangId
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     bsearch
 */

__int64 __fastcall DownLevelGetParentLanguageName(const void *a1, unsigned __int16 *a2)
{
  _BYTE *v3; // rax
  unsigned __int16 *v4; // r8
  __int64 v5; // rax
  unsigned int v6; // ebx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v3 = bsearch(a1, &off_14000EA70, 0x1B3uLL, 8uLL, CompareLangName);
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = (&off_140002890)[2 * dword_14000289C[4 * word_14003C480[(v3 - (_BYTE *)&off_14000EA70) >> 3]]];
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v4[v5] );
  v6 = v5 + 1;
  if ( (int)StringCchCopyNW(a2, 0x55uLL, v4, v5 + 1) >= 0 )
  {
    return v6;
  }
  else
  {
    return 0LL;
  }
}
