/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802C2050
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180169A50 (-GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z @ 0x1802C59C4 (-_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x1802C620C (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetDisplayNameOf(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 v7; // r8
  const struct _ITEMID_CHILD *v8; // rbp
  CMergedFolder *v9; // rcx
  int Folder2; // esi
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  struct IShellFolder2 *v13; // [rsp+48h] [rbp-40h] BYREF
  const struct _ITEMID_CHILD *v14; // [rsp+50h] [rbp-38h] BYREF

  v14 = a2;
  if ( (int)CMergedFolder::_NamespaceForItem(
              this,
              a2,
              0x1000u,
              0x1000u,
              (struct IShellFolder **)&v13,
              (struct _ITEMID_CHILD **)&pv,
              0LL,
              0) < 0 )
  {
    if ( (unsigned int)IsSelf(1, &v14) && (a3 & 0xC001) == 0x8000 )
    {
      Folder2 = CMergedFolder::_GetFolder2(this, 0LL, 0LL, &v13);
      if ( Folder2 >= 0 )
      {
        Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _QWORD, struct _STRRET *))v13->lpVtbl->GetDisplayNameOf)(
                    v13,
                    0LL,
                    a3,
                    a4);
        ((void (__fastcall *)(struct IShellFolder2 *))v13->lpVtbl->Release)(v13);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    v7 = a3;
    v8 = (const struct _ITEMID_CHILD *)pv;
    Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPVOID, __int64, struct _STRRET *))v13->lpVtbl->GetDisplayNameOf)(
                v13,
                pv,
                v7,
                a4);
    if ( Folder2 >= 0 )
      Folder2 = CMergedFolder::_FixStrRetOffset(v9, v8, a4);
    CoTaskMemFree(v8);
  }
  return (unsigned int)Folder2;
}
