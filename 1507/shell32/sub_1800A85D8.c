/*
 * XREFs of sub_1800A85D8 @ 0x1800A85D8
 * Callers:
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 * Callees:
 *     sub_1800A86F4 @ 0x1800A86F4 (sub_1800A86F4.c)
 *     sub_1800A8A3C @ 0x1800A8A3C (sub_1800A8A3C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x180147FC0 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     HRESULTFromLastErrorError @ 0x1805581E4 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall sub_1800A85D8(const struct _ITEMID_CHILD ***a1)
{
  HANDLE ProcessHeap; // rcx
  int v3; // eax
  unsigned __int64 v4; // kr00_8
  const struct _ITEMID_CHILD **v5; // rax
  signed int v6; // esi
  HANDLE v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v10)(const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *, struct IShellFolder *); // rbx
  int v11; // eax

  if ( !*((_DWORD *)a1 + 6) )
    return 1LL;
  ProcessHeap = GetProcessHeap();
  v3 = *((_DWORD *)a1 + 6);
  a1[4] = 0LL;
  v4 = v3 / 2;
  if ( is_mul_ok(8uLL, v4) )
  {
    v5 = (const struct _ITEMID_CHILD **)HeapAlloc(ProcessHeap, 8u, 8 * v4);
    if ( v5 )
    {
      a1[4] = v5;
      v6 = *((_DWORD *)a1 + 6);
      if ( v6 != 1 )
      {
        if ( *((_DWORD *)a1 + 6) == 2 )
        {
          v10 = (__int64 (__fastcall *)(const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *, struct IShellFolder *))a1[1];
          if ( v10 == CAppResolverCacheBuilder::s_IDListSortCallback )
            v11 = CAppResolverCacheBuilder::s_IDListSortCallback(**a1, (*a1)[1], (struct IShellFolder *)a1[2]);
          else
            v11 = v10(**a1, (*a1)[1], (struct IShellFolder *)a1[2]);
          if ( v11 > 0 )
          {
            *a1[4] = **a1;
            **a1 = (*a1)[1];
            (*a1)[1] = *a1[4];
          }
        }
        else
        {
          sub_1800A86F4(a1, 0LL, (unsigned int)(v6 / 2));
          sub_1800A86F4(a1, (unsigned int)(v6 / 2), (unsigned int)(v6 - v6 / 2));
          sub_1800A8A3C(a1, 0LL, (unsigned int)v6);
        }
      }
      v7 = GetProcessHeap();
      if ( !HeapFree(v7, 0, a1[4]) )
        HRESULTFromLastErrorError(v8);
      return 1LL;
    }
  }
  a1[4] = 0LL;
  return 0LL;
}
