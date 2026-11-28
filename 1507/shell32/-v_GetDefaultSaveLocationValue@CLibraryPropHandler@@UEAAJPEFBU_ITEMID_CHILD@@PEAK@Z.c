/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804D22E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibraryPropHandler::v_GetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-40h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 41)
                                                                                                  + 160LL))(
         *((_QWORD *)this + 41),
         a2,
         &PKEY_DefaultSaveLocationIconContainer,
         &pvar);
  if ( v4 >= 0 )
  {
    v4 = PSGetPropertyFromPropertyStorage(
           (PCUSERIALIZEDPROPSTORAGE)pvar.bstrblobVal.pData,
           pvar.ulVal,
           &PKEY_DefaultSaveLocationDisplay,
           &ppropvar);
    if ( v4 >= 0 )
    {
      PropVariantToUInt32(&ppropvar, a3);
      PropVariantClear(&ppropvar);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
