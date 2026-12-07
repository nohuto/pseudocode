/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CReadingPaneModuleInner::_Update(IUnknown **this)
{
  unsigned int updated; // edi
  int v3; // esi
  IUnknown *v4; // rcx
  int v5; // eax
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  IUnknown **v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  bool v10; // [rsp+48h] [rbp-28h]
  unsigned int v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  updated = 0;
  if ( this[34] && this[40] )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
    {
      goto LABEL_14;
    }
    v3 = 1;
    v12 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v12) >= 0 )
    {
      v3 = 0;
      v4 = this[38];
      if ( v4 )
      {
        ((void (__fastcall *)(IUnknown *, _QWORD))v4->lpVtbl[1].AddRef)(v4, 0LL);
        ATL::CComPtr<ITipAutoCompleteClient>::Release(this + 38);
      }
      v11 = 0;
      IUnknown_GetCurrentBrowserProgressSession(this[27], &v11);
      v10 = 0;
      v7 = v11;
      v8 = this;
      v9 = v12;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
      {
        v10 = (unsigned int)IsReadingPaneVisible(this[27]) != 0;
      }
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(this, (const struct READINGPANE_UPDATE_PARAMS *)&v7);
      v5 = IsReadingPaneVisible(this[27]);
      *((_DWORD *)this + 83) = v5;
      if ( v5 )
      {
        *((_BYTE *)this + 312) = 1;
      }
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v3 )
    {
LABEL_14:
      *((_DWORD *)this + 83) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 0, 0LL, 0);
    }
    if ( ppvOut )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return updated;
}
