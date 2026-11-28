/*
 * XREFs of ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803924F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IPropertyStore_SetBool @ 0x1804F2C6C (IPropertyStore_SetBool.c)
 */

__int64 __fastcall CPublishedItemsFolder::QueryObject(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // esi
  __int64 v7; // rax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  v7 = OID_OverridePropStore - *(_QWORD *)&a2->Data1;
  if ( OID_OverridePropStore == *(_QWORD *)&a2->Data1 )
    v7 = 0x996ED442F710FF8DuLL - *(_QWORD *)a2->Data4;
  if ( !v7 )
  {
    v6 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool(ppv, &PKEY_IsPinnedToNameSpaceTree, 0LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
