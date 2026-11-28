/*
 * XREFs of ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18034A704
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337A50 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801CA020 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802DCC20 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x18033D4B0 (-GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDVDropTarget::_PerformDrop(
        CDVDropTarget *this,
        EdpHelpers *a2,
        struct IDropTarget *a3,
        struct IDataObject *a4,
        unsigned int a5,
        struct _POINTL a6,
        const struct _ITEMID_CHILD *a7,
        unsigned int *a8)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int IsMoveInSameFolder; // eax
  __int64 v14; // [rsp+50h] [rbp-39h] BYREF
  GUID fmtid; // [rsp+58h] [rbp-31h] BYREF
  DWORD pid; // [rsp+68h] [rbp-21h]
  struct SORTCOLUMN v17; // [rsp+70h] [rbp-19h] BYREF

  lpVtbl = a3->lpVtbl;
  v14 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IDropTarget *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_e0eecf93_8b48_44af_a377_07852487b85c,
         &v14) < 0 )
  {
    if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, a3, a4, 0LL) >= 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))a3->lpVtbl[2].QueryInterface)(a3, a4, a5, a6, a8);
  }
  else
  {
    pid = 0;
    fmtid = 0LL;
    memset(&v17, 0, sizeof(v17));
    if ( (int)CDefView::GetSortColumns((CDVDropTarget *)((char *)this - 536), &v17, 1u) >= 0 )
    {
      pid = v17.propkey.pid;
      fmtid = v17.propkey.fmtid;
    }
    IsMoveInSameFolder = CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 536));
    (*(void (__fastcall **)(__int64, struct IDataObject *, _QWORD, struct _POINTL, const struct _ITEMID_CHILD *, bool, GUID *, _DWORD, unsigned int *))(*(_QWORD *)v14 + 56LL))(
      v14,
      a4,
      a5,
      a6,
      a7,
      IsMoveInSameFolder == 0,
      &fmtid,
      *a8,
      a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
}
