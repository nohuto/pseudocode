/*
 * XREFs of ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18041864C
 * Callers:
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18007E334 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x180418728 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18007D0E4 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18007E334 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _ITEMID_CHILD **a4)
{
  int IsWrap; // ebx
  int v9; // edi
  unsigned int v11; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int16 v13; // [rsp+A8h] [rbp+20h] BYREF

  *a4 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a2);
  if ( IsWrap >= 0 )
  {
    v11 = 0;
    v13 = 0;
    v9 = 0;
    pidl = 0LL;
    do
    {
      if ( (int)CMergedFolder::_GetSubPidl(this, a2, v9, &v11, &v13, (struct _ITEMID_CHILD **)&pidl, 0LL) < 0 )
        break;
      if ( v11 != a3 )
        IsWrap = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pidl, v11, v13, a4);
      ILFree(pidl);
      ++v9;
    }
    while ( IsWrap >= 0 );
  }
  return (unsigned int)IsWrap;
}
