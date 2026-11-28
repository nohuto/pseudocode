/*
 * XREFs of ?SetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1802CCE30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802CB5E0 (-GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 */

__int64 __fastcall CItemStore::SetItemCategory(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  int ItemPropertyStore; // esi
  void *v8; // [rsp+40h] [rbp-38h] BYREF

  ItemPropertyStore = CItemStore::GetItemPropertyStore(
                        (__int64)this,
                        0,
                        (int *)a2,
                        0LL,
                        0LL,
                        1,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v8);
  if ( ItemPropertyStore >= 0 )
  {
    ItemPropertyStore = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)v8 + 48LL))(
                          v8,
                          a3,
                          a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ItemPropertyStore;
}
