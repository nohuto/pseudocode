/*
 * XREFs of ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x18012C4D0
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x1801271D0 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x18037AF30 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsFileDialog(struct IUnknown *a1)
{
  unsigned int v1; // esi
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &IID_IFileDialogPrivate, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
