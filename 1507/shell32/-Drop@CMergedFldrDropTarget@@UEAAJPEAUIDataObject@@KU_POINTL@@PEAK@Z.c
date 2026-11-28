/*
 * XREFs of ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C17F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1802C16E0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::Drop(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 v5; // r14
  unsigned int v7; // edi

  v5 = *((_QWORD *)this + 4);
  v7 = -2147467259;
  if ( v5 )
    v7 = (*(__int64 (__fastcall **)(__int64, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v5 + 48LL))(
           v5,
           a2,
           a3,
           a4,
           a5);
  CMergedFldrDropTarget::DragLeave(this);
  return v7;
}
