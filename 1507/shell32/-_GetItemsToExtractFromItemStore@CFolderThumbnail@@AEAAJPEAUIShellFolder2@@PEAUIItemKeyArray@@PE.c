/*
 * XREFs of ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804424BC
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18044207C (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180441E4C (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 */

__int64 __fastcall CFolderThumbnail::_GetItemsToExtractFromItemStore(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        HDPA *a6)
{
  int v9; // r14d
  unsigned int v10; // ebp
  int i; // esi
  struct _ITEMID_CHILD *v12; // rax
  __int64 v15; // [rsp+40h] [rbp-58h] BYREF
  int v16; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v17[8]; // [rsp+50h] [rbp-48h] BYREF

  v9 = 0;
  v10 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v16); (int)v10 < v16; ++v10 )
  {
    if ( v9 >= 100 || i < 0 )
      break;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v10, v17);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a4 + 32LL))(a4, v17, &v15);
      if ( i >= 0 )
      {
        v12 = (struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        if ( !(unsigned int)CFolderThumbnail::_AddItemToExtractionArray(this, a2, v12, a5, a6) )
          ++v9;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  return (unsigned int)i;
}
