/*
 * XREFs of ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800BD3F4
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800868B8 (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800BD448 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274544 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1802746B4 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDVDropTarget::ReleaseCurrentDropTarget(CDVDropTarget *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 40LL))(*((_QWORD *)this + 5));
    SafeRelease<IShellItemArray>((__int64 *)this + 5);
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 30);
  *((_DWORD *)this + 62) = -1;
}
