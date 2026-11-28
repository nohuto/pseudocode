/*
 * XREFs of ?_PerformDrop@CDVDropTarget@@AEAAXPEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18028791C
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274DFC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x180276E00 (-GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1802781A0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 */

void __fastcall CDVDropTarget::_PerformDrop(
        CDVDropTarget *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int a4,
        struct _POINTL a5,
        const struct _ITEMID_CHILD *a6,
        unsigned int *a7)
{
  int v11; // esi
  __int64 v12; // [rsp+58h] [rbp-49h] BYREF
  GUID fmtid; // [rsp+60h] [rbp-41h] BYREF
  DWORD pid; // [rsp+70h] [rbp-31h]
  SORTCOLUMN v15; // [rsp+78h] [rbp-29h] BYREF

  v11 = 0;
  if ( ((__int64 (__fastcall *)(struct IDropTarget *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_e0eecf93_8b48_44af_a377_07852487b85c,
         &v12) < 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl[2].QueryInterface)(a2, a3, a4, a5, a7);
  }
  else
  {
    fmtid = (GUID)0LL;
    pid = 0;
    if ( (int)CDefView::GetSortColumns((CDVDropTarget *)((char *)this - 440), &v15, 1u) >= 0 )
    {
      pid = v15.propkey.pid;
      fmtid = v15.propkey.fmtid;
    }
    LOBYTE(v11) = (unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 440)) == 0;
    (*(void (__fastcall **)(__int64, struct IDataObject *, _QWORD, struct _POINTL, const struct _ITEMID_CHILD *, int, GUID *, _DWORD, unsigned int *))(*(_QWORD *)v12 + 56LL))(
      v12,
      a3,
      a4,
      a5,
      a6,
      v11,
      &fmtid,
      *a7,
      a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
