/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180023DC8
 * Callers:
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800238B0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180023B70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180023EE0 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803DD930 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803DD970 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001E44C (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180023A38 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081C10 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800FE8BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_GetCurrentBrowserProgressSession @ 0x18010EA00 (IUnknown_GetCurrentBrowserProgressSession.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1803DDFC8 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::_Update(CReadingPaneModuleInner *this)
{
  unsigned int updated; // esi
  IUnknown *v3; // rcx
  int v4; // r14d
  int (*v5)(CDefView *__hidden, unsigned int, const struct _GUID *, void **); // r15
  int v6; // eax
  __int64 v8; // rsi
  int v9; // [rsp+20h] [rbp-40h] BYREF
  CReadingPaneModuleInner *v10; // [rsp+28h] [rbp-38h]
  void *v11; // [rsp+30h] [rbp-30h]
  void *v12; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  updated = 0;
  if ( *((_QWORD *)this + 32) && *((_QWORD *)this + 35) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    v4 = 1;
    if ( IUnknown_QueryService(v3, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_8;
    v12 = 0LL;
    v5 = *(int (**)(CDefView *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 64LL);
    if ( v5 == CDefView::Items )
      v6 = CDefView::Items((CDefView *)ppvOut, 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v12);
    else
      v6 = ((__int64 (__fastcall *)(void *, __int64, GUID *, void **))v5)(
             ppvOut,
             1LL,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v12);
    if ( v6 >= 0 )
    {
      v4 = 0;
      v8 = *((_QWORD *)this + 34);
      if ( v8 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(*((_QWORD *)this + 34), 0LL);
        ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 272);
      }
      IUnknown_GetCurrentBrowserProgressSession(*((_QWORD *)this + 26), &v14);
      v9 = v14;
      v11 = v12;
      v10 = this;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(this, (const struct READINGPANE_UPDATE_PARAMS *)&v9);
      *((_DWORD *)this + 72) = IsReadingPaneVisible(*((struct IUnknown **)this + 26));
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    if ( v4 )
    {
LABEL_8:
      *((_DWORD *)this + 72) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 0, 0LL, 0);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return updated;
}
