/*
 * XREFs of ?v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z @ 0x1802C16E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1800BEFEC (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 */

void __fastcall CFilePickerController::v_CalculateSupportedTypes(
        CFilePickerController *this,
        struct _tagpropertykey *a2)
{
  struct _tagpropertykey *v2; // rdx
  __int64 v3; // r8

  *a2 = PKEY_Null;
  if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48))
    && **(_DWORD **)(v3 + 256) <= 1u )
  {
    *v2 = PKEY_AppContract_SupportedFileTypes;
  }
}
