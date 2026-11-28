/*
 * XREFs of ?_GetCachedIconIndex@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE8C0
 * Callers:
 *     <none>
 * Callees:
 *     MapIDListToIconILIndex @ 0x18020CE64 (MapIDListToIconILIndex.c)
 */

__int64 __fastcall CFSFolder::_GetCachedIconIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  BOOL v6; // [rsp+30h] [rbp+8h] BYREF

  *(_OWORD *)&a4->vt = 0uLL;
  a4->bstrblobVal.pData = 0LL;
  if ( a1 )
    a1 += 6;
  result = MapIDListToIconILIndex(a1, a2, 0x4220u, &v6);
  if ( (int)result >= 0 )
  {
    a4->vt = 3;
    a4->lVal = v6;
    return 0LL;
  }
  return result;
}
