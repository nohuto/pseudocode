/*
 * XREFs of ?_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802C5580
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::_DeleteItemByIDList(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  HRESULT v2; // esi
  CControlPanelCategoryFolder **v3; // r14
  LPVOID pv; // [rsp+40h] [rbp-248h] BYREF
  struct CMergedFldrNamespace *v6; // [rsp+48h] [rbp-240h] BYREF
  WCHAR v7[264]; // [rsp+50h] [rbp-238h] BYREF

  v2 = CMergedFolder::_NamespaceForItem(this, a2, 0x100u, 0x100u, 0LL, (struct _ITEMID_CHILD **)&pv, &v6, 0);
  if ( v2 >= 0 )
  {
    v3 = (CControlPanelCategoryFolder **)v6;
    v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v6)(
           *(_QWORD *)v6,
           &GUID_0000000b_0000_0000_c000_000000000046,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = DisplayNameOfW(*v3, (const struct _ITEMID_CHILD *)pv, 0x8001u, v7, 0x104u);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, WCHAR *))(*(_QWORD *)v6 + 96LL))(v6, v7);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
