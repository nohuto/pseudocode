/*
 * XREFs of ?RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802C3A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::RemoveLocalizedDisplayName(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // esi
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v5; // [rsp+48h] [rbp-20h] BYREF

  v2 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v5,
         0);
  if ( v2 >= 0 )
  {
    v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v5)(
           *(_QWORD *)v5,
           &GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID))(*(_QWORD *)v5 + 48LL))(v5, pv);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
