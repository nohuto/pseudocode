/*
 * XREFs of ?DragLeave@PassThroughDropTarget@@QEAAJXZ
 * Callers:
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z
 *     ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?PassThroughDragLeave@CDefView@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PassThroughDropTarget::DragLeave(PassThroughDropTarget *this)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 20) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    }
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)this + 4);
  }
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)this + 3);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)this);
  *((_QWORD *)this + 1) = 0LL;
  result = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 10) = 0;
  return result;
}
