/*
 * XREFs of ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x1805847A8
 * Callers:
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180584440 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1805844A0 (-DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDelegateDropTarget::_ReleaseCurrentDropTarget(CDelegateDropTarget *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 16);
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 40LL))(*((_QWORD *)this + 2));
    SafeRelease<IShellItemArray>(v1);
  }
}
