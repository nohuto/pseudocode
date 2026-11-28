/*
 * XREFs of ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274544
 * Callers:
 *     ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274680 (-DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800BD3F4 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180282C88 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDVDropTarget::DragEnter(CDVDropTarget *this, IUnknown *a2, int a3, struct _POINTL a4)
{
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  void *v11; // [rsp+38h] [rbp-40h] BYREF
  BOOL v12[2]; // [rsp+40h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)this, a2);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 15) = a3;
  CDVDropTarget::ReleaseCurrentDropTarget(this);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IShellFolder3>((__int64 *)this + 1);
  *((_DWORD *)this + 4) = -1;
  if ( *((_QWORD *)this + 95)
    && *((_QWORD *)this + 23)
    && (int)CDefView::_GetDragHelper(
              (CDVDropTarget *)((char *)this - 448),
              &GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88,
              &v11) >= 0 )
  {
    v8 = *((_QWORD *)this + 95);
    v10 = 0LL;
    *(struct _POINTL *)v12 = a4;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 392LL))(
      v8,
      &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
      &v10);
    (*(void (__fastcall **)(void *, _QWORD, __int64, IUnknown *, BOOL *, _DWORD))(*(_QWORD *)v11 + 64LL))(
      v11,
      *((_QWORD *)this + 23),
      v10,
      a2,
      v12,
      0);
    SafeRelease<IUpdatableItemSet>(&v10);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
