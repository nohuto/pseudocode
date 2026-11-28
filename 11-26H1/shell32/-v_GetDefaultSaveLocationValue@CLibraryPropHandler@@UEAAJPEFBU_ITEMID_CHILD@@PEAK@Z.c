/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180522710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::v_GetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  __int64 v3; // rcx
  HRESULT v5; // ebx
  PROPVARIANT cb; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 41);
  memset(&cb, 0, sizeof(cb));
  v5 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(*(_QWORD *)v3 + 160LL))(
         v3,
         a2,
         &PKEY_DefaultSaveLocationIconContainer,
         &cb);
  if ( v5 >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    v5 = PSGetPropertyFromPropertyStorage(
           (PCUSERIALIZEDPROPSTORAGE)cb.bstrblobVal.pData,
           cb.ulVal,
           &PKEY_DefaultSaveLocationDisplay,
           &ppropvar);
    if ( v5 >= 0 )
    {
      PropVariantToUInt32(&ppropvar, a3);
      PropVariantClear(&ppropvar);
    }
    PropVariantClear(&cb);
  }
  return (unsigned int)v5;
}
