/*
 * XREFs of ?_IsLegacyParsingPath@COtherUsersFolder@@AEAAJPEBGPEAPEAG1@Z @ 0x1802A8614
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A8240 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall COtherUsersFolder::_IsLegacyParsingPath(
        COtherUsersFolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  PWSTR v7; // rax
  __int64 v8; // rdx
  void *v9; // rcx
  PWSTR v10; // rsi
  int v11; // ebx
  __int64 v12; // rdx
  void *v13; // rcx
  const unsigned __int16 *v14; // r8
  unsigned __int64 v15; // r9

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = StrChrW(a2, 0x3Au);
  v10 = v7;
  if ( v7 )
  {
    v11 = _AllocStringWorker<CTLocalAllocPolicy>(v9, v8, a2, v7 - a2, 1LL, (void **)a3);
    if ( v11 >= 0 )
    {
      v14 = v10 + 1;
      v15 = -1LL;
      do
        ++v15;
      while ( v14[v15] );
      v11 = _AllocStringWorker<CTLocalAllocPolicy>(v13, v12, v14, v15, 1LL, (void **)a4);
      if ( v11 < 0 )
      {
        LocalFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v11;
}
