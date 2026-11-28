/*
 * XREFs of ?SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x1802C3B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::SetLocalizedDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3)
{
  int v4; // esi
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  struct CMergedFldrNamespace *v7; // [rsp+48h] [rbp-30h] BYREF

  v4 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v7,
         0);
  if ( v4 >= 0 )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v7)(
           *(_QWORD *)v7,
           &GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID, const unsigned __int16 *))(*(_QWORD *)v7 + 40LL))(
             v7,
             pv,
             a3);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
