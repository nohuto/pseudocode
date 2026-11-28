/*
 * XREFs of ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x18039BDD4
 * Callers:
 *     ?GetOverlayIconIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18039B260 (-GetOverlayIconIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18039B280 (-GetOverlayIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800AD290 (ILCloneFirst.c)
 *     ?GetNamespaceOverlayIndex@CMergedFldrNamespace@@QEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1802C2364 (-GetNamespaceOverlayIndex@CMergedFldrNamespace@@QEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802C5740 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C6458 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_IsOverWrite@CCDBurnFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18039BECC (-_IsOverWrite@CCDBurnFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder::_GetOverlayInfo(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2, int *a3, int a4)
{
  int NamespaceOverlayIndex; // ebx
  unsigned int v9; // esi
  int v10; // eax
  CMergedFldrNamespace *v11; // rdi
  LPITEMIDLIST v12; // rbp
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  CMergedFldrNamespace *v15; // [rsp+48h] [rbp-20h] BYREF

  NamespaceOverlayIndex = -1;
  v9 = -2147024882;
  if ( (int)CMergedFolder::_GetSubPidl(this, a2, 0, 0LL, 0LL, (struct _ITEMID_CHILD **)&pv, &v15) >= 0 )
  {
    v10 = CCDBurnFolder::_IsOverWrite(this, a2);
    v11 = v15;
    if ( !v10
      || (CMergedFldrNamespace::_EnsureReadPropertyBag(v15),
          NamespaceOverlayIndex = *((_DWORD *)v11 + 275),
          NamespaceOverlayIndex == -1) )
    {
      v12 = ILCloneFirst((LPCITEMIDLIST)a2);
      if ( v12 )
      {
        CMergedFldrNamespace::_EnsureReadPropertyBag(v11);
        NamespaceOverlayIndex = *((_DWORD *)v11 + 274);
        if ( NamespaceOverlayIndex == -1 )
          NamespaceOverlayIndex = CMergedFldrNamespace::GetNamespaceOverlayIndex(v11, (const struct _ITEMID_CHILD *)pv);
        CoTaskMemFree(v12);
      }
    }
    CoTaskMemFree(pv);
    if ( NamespaceOverlayIndex != -1 )
    {
      if ( a4 != 1 )
        NamespaceOverlayIndex <<= 8;
      *a3 = NamespaceOverlayIndex;
      return 0;
    }
  }
  return v9;
}
