/*
 * XREFs of ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 * Callees:
 *     ?_MapName@@YAXPEAXPEAGH@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FileListToIDArray(unsigned __int16 *a1, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  int v4; // edi
  int v7; // eax
  int v8; // esi
  void *v9; // rcx
  _QWORD *v10; // r15
  __int64 v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-268h] BYREF
  void *v14; // [rsp+28h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v7 = CountFiles();
  v8 = v7;
  if ( v7 > 0 )
  {
    v14 = 0LL;
    v13 = 0LL;
    if ( (int)ULongLongMult(v7, 8uLL, &v13) >= 0 && (int)CTLocalAllocPolicy::Alloc(v9, 64, v13, &v14) >= 0 )
    {
      v10 = v14;
      *a3 = (struct _ITEMIDLIST_ABSOLUTE **)v14;
      while ( *a1 && v4 < v8 )
      {
        StringCchCopyW(pszPath, 0x104uLL, a1);
        _MapName(hdsa, pszPath);
        v10[v4] = SHSimpleIDListFromPath(pszPath);
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( a1[v11] );
        a1 += v11 + 1;
        ++v4;
      }
    }
  }
  return (unsigned int)v4;
}
