/*
 * XREFs of AddCbxItemToComboBoxCallback @ 0x1804EA764
 * Callers:
 *     ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1803F0310 (-_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 *     ?_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1803F03F0 (-_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AddCbxItemToComboBox @ 0x1804EA6D4 (AddCbxItemToComboBox.c)
 */

__int64 __fastcall AddCbxItemToComboBoxCallback(
        HWND a1,
        __int64 a2,
        unsigned int (__fastcall *a3)(__int64, __int64, __int64),
        __int64 a4)
{
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = -1LL;
  if ( a3 && a3(1LL, a2, a4) == -2147467260 )
    return 2147500036LL;
  v9 = AddCbxItemToComboBox(a1, (int *)a2, &v11);
  v10 = v9;
  if ( a3 )
  {
    if ( !v9 )
    {
      *(_QWORD *)(a2 + 8) = v11;
      a3(2LL, a2, a4);
    }
  }
  return v10;
}
