/*
 * XREFs of GetExtensionAndLookupExplorerCommandWithTable @ 0x1804FC35C
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180498F70 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     LookupExplorerCommandWithTable @ 0x1804FC434 (LookupExplorerCommandWithTable.c)
 */

__int64 __fastcall GetExtensionAndLookupExplorerCommandWithTable(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  PROPVARIANT SecuritySet; // [rsp+20h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = *a1;
  SecuritySet.vt = 0;
  if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(v1 + 104))(
         a1,
         &PKEY_ItemType,
         &SecuritySet) < 0 )
  {
    v2 = 40990;
  }
  else
  {
    memset_0(psz, 0, 0x208uLL);
    PropVariantToString(&SecuritySet, psz, 0x104u);
    v2 = LookupExplorerCommandWithTable(&off_1806AD3D0, 5LL, psz);
  }
  PropVariantClear(&SecuritySet);
  return v2;
}
