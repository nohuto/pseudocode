/*
 * XREFs of ?_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z @ 0x180401228
 * Callers:
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x1803F6550 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CFSFolder::_GetLongItemPath(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        char *a3,
        unsigned __int16 *a4,
        size_t pcchRemaining,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // r13
  int v9; // ebx
  __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  CFSFolder *v12; // rcx
  int v13; // r15d
  const struct _ITEMIDLIST_RELATIVE *i; // rdi
  const struct IDFOLDER *v15; // rax
  const unsigned __int16 *v16; // rax
  __int64 v17; // rcx
  const unsigned __int16 *v18; // rax
  WCHAR *v19; // rdi
  int v20; // eax
  const WCHAR *v21; // rax
  PWSTR pszPathOut; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 **v25; // [rsp+40h] [rbp-C0h]
  PWSTR ppszEnd; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v27[1184]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a6;
  ppszEnd = a4;
  *a4 = 0;
  v9 = 0;
  *v6 = 0LL;
  v10 = -1LL;
  v25 = v6;
  do
    ++v10;
  while ( *(_WORD *)&a3[2 * v10] );
  v11 = (unsigned int)(v10 + 7);
  v13 = StringCchCopyW((char *)ppszEnd, pcchRemaining, a3);
  if ( v13 >= 0 && a2 && *(_WORD *)a2 )
    v13 = PathCchRemoveBackslashEx(ppszEnd, pcchRemaining, &ppszEnd, &pcchRemaining);
  for ( i = a2; i && *(_WORD *)i; i = (const struct _ITEMIDLIST_RELATIVE *)((char *)i + *(unsigned __int16 *)i) )
  {
    if ( v9 < 0 )
      return (unsigned int)v9;
    v15 = CFSFolder::_IsValidID(v12, i);
    if ( v15 )
    {
      CFileSysItemString::CFileSysItemString((CFileSysItemString *)v27, this, i, v15);
      v16 = CFileSysItemString::FSName((CFileSysItemString *)v27);
      v17 = -1LL;
      do
        ++v17;
      while ( v16[v17] );
      v11 = (unsigned int)(v17 + v11 + 1);
      if ( v13 >= 0 )
      {
        v13 = StringCchCopyExW(ppszEnd, pcchRemaining, L"\\", &ppszEnd, &pcchRemaining, 0);
        if ( v13 >= 0 )
        {
          v18 = CFileSysItemString::FSName((CFileSysItemString *)v27);
          v13 = StringCchCopyExW(ppszEnd, pcchRemaining, v18, &ppszEnd, &pcchRemaining, 0);
        }
      }
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v27);
    }
    else
    {
      v9 = -2147467259;
    }
  }
  if ( v9 >= 0 && v13 < 0 )
  {
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v12, 64, v11, &pszPathOut);
    if ( v9 >= 0 )
    {
      v19 = pszPathOut;
      v9 = PathCchCanonicalizeEx(pszPathOut, v11, (PCWSTR)a3, 1u);
      if ( v9 < 0 )
        goto LABEL_31;
      do
      {
        if ( a2 )
        {
          v20 = 0;
          if ( *(_WORD *)a2 )
            goto LABEL_27;
        }
        v20 = 1;
LABEL_27:
        if ( v20 )
          break;
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v27, this, a2, 0LL);
        v21 = CFileSysItemString::FSName((CFileSysItemString *)v27);
        v9 = PathCchAppendEx(v19, v11, v21, 1u);
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v27);
        a2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
      }
      while ( v9 >= 0 );
      if ( v9 < 0 )
LABEL_31:
        LocalFree(v19);
      else
        *v25 = v19;
    }
  }
  return (unsigned int)v9;
}
