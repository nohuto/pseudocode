/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180584440
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x18054A400 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DAD_DragLeave @ 0x1802339F0 (DAD_DragLeave.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x1805847A8 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CIDLDataObj **this)
{
  (*((void (__fastcall **)(CIDLDataObj **, __int64, _QWORD))*this + 8))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget((CDelegateDropTarget *)this);
  SafeRelease<IDataObject>(this + 1);
  DAD_DragLeave();
  return 0LL;
}
