/*
 * XREFs of ??1?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ @ 0x18043594C
 * Callers:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1802CFD84 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x18036C1D8 (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x18038C788 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x180435990 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x180435B00 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x1804813E4 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x1805094D8 (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 *     ??1?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAA@XZ @ 0x1805A087C (--1-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void **__fastcall CItemIDFactory<NSITEM,3203132928>::~CItemIDFactory<NSITEM,3203132928>(_QWORD *a1)
{
  __int64 v1; // rdi
  void **result; // rax

  v1 = a1[1];
  result = &CItemIDFactory<ITEMID,1495602435>::`vftable';
  *a1 = &CItemIDFactory<ITEMID,1495602435>::`vftable';
  if ( v1 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
