/*
 * XREFs of ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180282C88
 * Callers:
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180080520 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274544 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278D00 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CDefView::_GetDragHelper(CDefView *this, const struct _GUID *a2, void **a3)
{
  LPVOID *v3; // rdi
  HRESULT result; // eax

  v3 = (LPVOID *)((char *)this + 960);
  if ( *((_QWORD *)this + 120) )
    return (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  result = CoCreateInstance(&CLSID_DragDropHelper, 0LL, 3u, &GUID_4657278b_411b_11d2_839a_00c04fd918d0, v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
