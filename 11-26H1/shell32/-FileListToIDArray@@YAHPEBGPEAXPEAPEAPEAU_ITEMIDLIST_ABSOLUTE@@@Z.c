/*
 * XREFs of ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485B9C
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801C50E0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_MapName@@YAXPEAXPEAGH@Z @ 0x1804872DC (-_MapName@@YAXPEAXPEAGH@Z.c)
 */

__int64 __fastcall FileListToIDArray(unsigned __int16 *a1, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  int v4; // edi
  int v7; // eax
  int v8; // esi
  void *v9; // rcx
  _QWORD *v10; // r15
  int v11; // r8d
  __int64 v12; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-268h] BYREF
  void *v15; // [rsp+28h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v7 = CountFiles();
  v8 = v7;
  if ( v7 > 0 )
  {
    v15 = 0LL;
    v14 = 0LL;
    if ( (int)ULongLongMult(v7, 8uLL, &v14) >= 0 && (int)CTLocalAllocPolicy::Alloc(v9, 64, v14, &v15) >= 0 )
    {
      v10 = v15;
      *a3 = (struct _ITEMIDLIST_ABSOLUTE **)v15;
      while ( *a1 && v4 < v8 )
      {
        StringCchCopyW(pszPath, 0x104uLL, a1);
        _MapName(hdsa, pszPath, v11);
        v10[v4] = SHSimpleIDListFromPath(pszPath);
        v12 = -1LL;
        do
          ++v12;
        while ( a1[v12] );
        a1 += v12 + 1;
        ++v4;
      }
    }
  }
  return (unsigned int)v4;
}
