/*
 * XREFs of GetFileTimeProperty @ 0x180555130
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180441E4C (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetFileTimeProperty(__int64 a1, __int64 a2, __int64 a3, FILETIME *a4)
{
  HRESULT v5; // ebx
  VARIANT varIn; // [rsp+20h] [rbp-28h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
         a1,
         a2,
         &PKEY_DateModified,
         &varIn);
  if ( v5 >= 0 )
  {
    v5 = VariantToFileTime(&varIn, 0, a4);
    VariantClear(&varIn);
  }
  return (unsigned int)v5;
}
