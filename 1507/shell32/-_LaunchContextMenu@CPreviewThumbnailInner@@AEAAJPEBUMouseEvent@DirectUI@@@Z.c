/*
 * XREFs of ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x1803D66C4
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803D5E00 (-OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x1800207B0 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804E76F8 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_LaunchContextMenu(
        CPreviewThumbnailInner *this,
        const struct DirectUI::MouseEvent *a2)
{
  HRESULT MouseEventAbsolutePos; // esi
  IUnknown *v4; // rcx
  IUnknown *v5; // rcx
  unsigned int v6; // esi
  unsigned int v7; // r14d
  struct tagPOINT v9; // [rsp+20h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF

  MouseEventAbsolutePos = DUI_GetMouseEventAbsolutePos(
                            *(struct DirectUI::Element **)a2,
                            (const struct tagPOINT *)a2 + 4,
                            &v9);
  if ( MouseEventAbsolutePos >= 0 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    MouseEventAbsolutePos = IUnknown_QueryService(
                              v4,
                              &IID_IFolderView,
                              &GUID_000214e3_0000_0000_c000_000000000046,
                              &ppvOut);
    if ( MouseEventAbsolutePos >= 0 )
    {
      v5 = (IUnknown *)*((_QWORD *)this + 26);
      v10 = 0LL;
      MouseEventAbsolutePos = IUnknown_QueryService(
                                v5,
                                &IID_IFolderView,
                                &GUID_0811aebe_0b87_4c54_9e72_548cf649016b,
                                &v10);
      if ( MouseEventAbsolutePos >= 0 )
      {
        if ( (unsigned int)CPreviewThumbnailInner::_HasSelection(this) )
        {
          v6 = 1;
          v7 = 144;
        }
        else
        {
          v6 = 0;
          v7 = 32;
        }
        v12 = 0LL;
        MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(
                                  ppvOut,
                                  v6,
                                  &GUID_000214e4_0000_0000_c000_000000000046,
                                  &v12);
        if ( MouseEventAbsolutePos >= 0 )
          MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct tagPOINT))(*(_QWORD *)v10 + 24LL))(
                                    v10,
                                    v12,
                                    v7,
                                    v9);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
      }
      if ( v10 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&ppvOut);
  }
  return (unsigned int)MouseEventAbsolutePos;
}
