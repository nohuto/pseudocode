/*
 * XREFs of ?v_CalculateAppListAndSupportedTypes@CFilePickerController@@MEAAXPEAW4QUICK_ACCESS_TYPE@@PEAU_tagpropertykey@@@Z @ 0x18042DBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18042DB74 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 */

void __fastcall CFilePickerController::v_CalculateAppListAndSupportedTypes(
        CFilePickerController *this,
        enum QUICK_ACCESS_TYPE *a2,
        struct _tagpropertykey *a3)
{
  _DWORD *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9

  *a3 = PKEY_Null;
  if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 40)) )
  {
    *v3 = 1;
    if ( **(_DWORD **)(v5 + 376) <= 1u )
    {
      *(_OWORD *)v4 = PKEY_AppContract_SupportedFileTypes;
      *(_DWORD *)(v4 + 16) = 7;
    }
  }
  else
  {
    *v3 = 0;
  }
}
