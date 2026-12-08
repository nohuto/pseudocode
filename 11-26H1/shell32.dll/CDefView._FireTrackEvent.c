/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 * Callees:
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_FireTrackEvent(CDefView *this, int a2, int a3)
{
  _DWORD *v4; // rdi
  void (__fastcall *v5)(void *, _QWORD); // rbx
  unsigned int ItemCount; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( a3 )
    {
      CDefView::_FireCountDoneEnd(this);
    }
    v4 = (_DWORD *)((char *)this + 1352);
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 1352);
    if ( *((_DWORD *)this + 338) )
    {
      return;
    }
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 80),
         &IID_ITrackEvents,
         &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1,
         &ppvOut) >= 0 )
  {
    LODWORD(v10) = 0;
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&v10) )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v10);
    }
    v5 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    ItemCount = IListControl_GetItemCount(*((struct IUnknownVtbl **)this + 162), 0LL);
    v5(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( !*v4 )
  {
    *v4 = 1;
    v10 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 80),
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &v10) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 24LL))(v10);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_FirstBatch_Stop, v8, 1u, &v11);
    }
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 80),
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
