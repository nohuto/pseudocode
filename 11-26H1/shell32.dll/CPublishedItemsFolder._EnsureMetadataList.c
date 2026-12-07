/*
 * XREFs of ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z
 *     ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItemsFolder::_EnsureMetadataList(CPublishedItemsFolder *this)
{
  char *v1; // rdi
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 232;
  if ( *((_QWORD *)this + 29) )
  {
    return 0;
  }
  else
  {
    ppv = 0LL;
    v2 = PSEnumeratePropertyDescriptions(PDEF_VIEWABLE, &GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY **, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &off_180624880,
             6LL);
      if ( v2 >= 0 )
      {
        v2 = (**(__int64 (__fastcall ***)(void *, GUID *, char *))ppv)(
               ppv,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               v1);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
