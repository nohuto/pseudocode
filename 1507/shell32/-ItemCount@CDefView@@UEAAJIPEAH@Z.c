/*
 * XREFs of ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180081C40
 * Callers:
 *     ?_GetSelectedCount@CPreviewThumbnailInner@@AEAAJPEAI@Z @ 0x1800207E0 (-_GetSelectedCount@CPreviewThumbnailInner@@AEAAJPEAI@Z.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180021F90 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x1800224E4 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800671A0 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180281988 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::ItemCount(CDefView *this, char a2, int *a3)
{
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // rsi
  int v6; // edx

  v3 = 0;
  *a3 = 0;
  result = 2147500037LL;
  v5 = *((_QWORD *)this + 150);
  if ( v5 )
  {
    v6 = (a2 & 0xF) - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
        v3 = 2;
    }
    else
    {
      v3 = 1;
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)v5 + 232LL))(*((_QWORD *)this + 150), v3, a3);
  }
  return result;
}
