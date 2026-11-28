/*
 * XREFs of ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUtagPROPVARIANT@@@Z @ 0x1804D1D98
 * Callers:
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1804D2570 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibraryPropHandler::_UpdateDefaultSaveValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        struct IPropertyStore *a3,
        const struct tagPROPVARIANT *a4)
{
  int v7; // esi
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  BYTE *v11; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-30h] BYREF
  LONG v13; // [rsp+48h] [rbp-18h] BYREF

  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, const struct tagPROPVARIANT *))a3->lpVtbl->SetValue)(
         a3,
         &PKEY_DefaultSaveLocationDisplay,
         a4);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, BYTE **, LONG *))(*(_QWORD *)v10 + 40LL))(v10, &v11, &v13);
      if ( v7 >= 0 )
      {
        v8 = *((_QWORD *)this + 44);
        pvar.vt = 65;
        pvar.bstrblobVal.pData = v11;
        pvar.lVal = v13;
        v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(*(_QWORD *)v8 + 152LL))(
               v8,
               a2,
               &PKEY_DefaultSaveLocationIconContainer,
               &pvar);
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
