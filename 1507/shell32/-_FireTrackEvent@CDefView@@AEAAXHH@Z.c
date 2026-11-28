/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18007FDA8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007FC24 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180083BC8 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x180080EBC (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x180082008 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB898 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetItemCount@CPerfTrackProvider@@UEAAJI@Z @ 0x1800BEB70 (-SetItemCount@CPerfTrackProvider@@UEAAJI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_FireTrackEvent(IUnknown **this, int a2, int a3)
{
  unsigned int ItemCount; // r14d
  __int64 (__fastcall *v5)(CPerfTrackProvider *__hidden, unsigned int); // rdi
  IUnknown *v6; // rcx
  void *v7; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd((CDefView *)this);
  }
  else if ( *((_DWORD *)this + 316) )
  {
    goto LABEL_3;
  }
  if ( IUnknown_QueryService(this[68], &IID_ITrackEvents, &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1, &ppvOut) >= 0 )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes((CDefView *)this, (enum PROVIDER_ATTRIBUTES *)&v7) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v7);
    ItemCount = IListControl_GetItemCount(this[151], 0LL);
    v5 = *(__int64 (__fastcall **)(CPerfTrackProvider *__hidden, unsigned int))(*(_QWORD *)ppvOut + 24LL);
    if ( v5 == CPerfTrackProvider::SetItemCount )
      CPerfTrackProvider::SetItemCount((CPerfTrackProvider *)ppvOut, ItemCount);
    else
      v5((CPerfTrackProvider *)ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
LABEL_3:
  if ( !*((_DWORD *)this + 316) )
  {
    v6 = this[68];
    ppvOut = 0LL;
    *((_DWORD *)this + 316) = 1;
    if ( IUnknown_QueryService(
           v6,
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_FirstBatch_Stop);
    if ( IUnknown_QueryService(this[68], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &v7) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(
        v7,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppvOut);
  }
}
