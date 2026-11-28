/*
 * XREFs of ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x180287C10
 * Callers:
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180287A24 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z @ 0x18033E320 (-Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z.c)
 *     ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180340E40 (-PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?PassThroughDragLeave@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180340FB0 (-PassThroughDragLeave@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PassThroughDropTarget::DragLeave(PassThroughDropTarget *this)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 20) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 4);
  }
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 3);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this);
  *((_QWORD *)this + 1) = 0LL;
  result = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 10) = 0;
  return result;
}
