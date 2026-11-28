/*
 * XREFs of ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x180399138
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180398B00 (-OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x1800C6C1C (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180536814 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPreviewThumbnailInner::_LaunchContextMenu(IUnknown **this, const struct DirectUI::MouseEvent *a2)
{
  HRESULT MouseEventAbsolutePos; // ebx
  BOOL HasSelection; // eax
  int v5; // edi
  struct tagPOINT v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v7 = 0LL;
  MouseEventAbsolutePos = DUI_GetMouseEventAbsolutePos(
                            *(struct DirectUI::Element **)a2,
                            (const struct tagPOINT *)a2 + 4,
                            &v7);
  if ( MouseEventAbsolutePos >= 0 )
  {
    ppvOut = 0LL;
    MouseEventAbsolutePos = IUnknown_QueryService(
                              this[27],
                              &IID_IFolderView,
                              &GUID_000214e3_0000_0000_c000_000000000046,
                              &ppvOut);
    if ( MouseEventAbsolutePos >= 0 )
    {
      v9 = 0LL;
      MouseEventAbsolutePos = IUnknown_QueryService(
                                this[27],
                                &IID_IFolderView,
                                &GUID_0811aebe_0b87_4c54_9e72_548cf649016b,
                                &v9);
      if ( MouseEventAbsolutePos >= 0 )
      {
        HasSelection = CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)this);
        v5 = HasSelection ? 0x70 : 0;
        v8 = 0LL;
        MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, BOOL, GUID *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(
                                  ppvOut,
                                  HasSelection,
                                  &GUID_000214e4_0000_0000_c000_000000000046,
                                  &v8);
        if ( MouseEventAbsolutePos >= 0 )
          MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct tagPOINT))(*(_QWORD *)v9 + 24LL))(
                                    v9,
                                    v8,
                                    (unsigned int)(v5 + 32),
                                    v7);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  return (unsigned int)MouseEventAbsolutePos;
}
