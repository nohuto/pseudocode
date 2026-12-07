/*
 * XREFs of ?CreateACString@@YAPEAVCACString@@PEBGHK@Z
 * Callers:
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CACString@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

struct CACString *__fastcall CreateACString(WCHAR *a1, int a2, int a3)
{
  CACString *v6; // rax
  CACString *v7; // rbx
  int v8; // r14d
  unsigned __int64 v9; // r15
  __int64 v10; // rcx

  v6 = (CACString *)operator new(0x18uLL);
  v7 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  *((_QWORD *)v6 + 2) = 0LL;
  v8 = lstrlenW(a1);
  v9 = v8 + 1;
  if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, v9, (_QWORD *)v7 + 2) < 0 )
  {
    CACString::Release(v7);
    return 0LL;
  }
  StringCchCopyW(*((unsigned __int16 **)v7 + 2), v9, a1);
  *((_DWORD *)v7 + 3) = a3;
  *(_DWORD *)v7 = 1;
  *((_DWORD *)v7 + 1) = v8;
  *((_DWORD *)v7 + 2) = a2;
  return v7;
}
