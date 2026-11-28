/*
 * XREFs of ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x180103AAC
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1801009F0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18010250C (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x18011E61C (-Release@CACString@@QEAAKXZ.c)
 */

struct CACString *__fastcall CreateACString(WCHAR *a1, int a2, int a3)
{
  CACString *v6; // rax
  CACString *v7; // rbx
  int v8; // esi
  __int64 v9; // rcx

  v6 = (CACString *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
    *((_QWORD *)v6 + 2) = 0LL;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = lstrlenW(a1);
    if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 64, v8 + 1, (_QWORD *)v7 + 2) < 0 )
    {
      CACString::Release(v7);
      return 0LL;
    }
    else
    {
      StringCchCopyW(*((char **)v7 + 2), v8 + 1, (char *)a1);
      *((_DWORD *)v7 + 3) = a3;
      *(_DWORD *)v7 = 1;
      *((_DWORD *)v7 + 1) = v8;
      *((_DWORD *)v7 + 2) = a2;
    }
  }
  return v7;
}
