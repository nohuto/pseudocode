/*
 * XREFs of ?SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x1802C3F50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::SetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v6; // esi
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  struct CMergedFldrNamespace *v9; // [rsp+48h] [rbp-40h] BYREF

  v6 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v9,
         0);
  if ( v6 >= 0 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v9)(
           *(_QWORD *)v9,
           &GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b,
           &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)v9 + 32LL))(
             v9,
             pv,
             a3,
             a4);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
