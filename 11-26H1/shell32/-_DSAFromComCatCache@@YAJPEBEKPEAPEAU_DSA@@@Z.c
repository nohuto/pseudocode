/*
 * XREFs of ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z @ 0x18035ADF0
 * Callers:
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18015FA70 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 */

__int64 __fastcall _DSAFromComCatCache(const unsigned __int8 *a1, unsigned int a2, struct _DSA **a3)
{
  struct _DSA *v6; // rax
  unsigned int i; // esi

  if ( a2 < 0x1C || *(_DWORD *)a1 != 28 || *((_DWORD *)a1 + 1) != 1 )
    return 2147942413LL;
  if ( !*((_DWORD *)a1 + 6) )
    return 1LL;
  if ( !*a3 )
  {
    v6 = DSA_Create(16, 4);
    *a3 = v6;
    if ( !v6 )
      return 2147942414LL;
  }
  for ( i = 0; i < *((_DWORD *)a1 + 6); ++i )
    DSA_InsertItem(*a3, 0x7FFFFFFF, &a1[16 * i + 28]);
  return 0LL;
}
