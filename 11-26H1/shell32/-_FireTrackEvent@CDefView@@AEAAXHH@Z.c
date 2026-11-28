/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18003DC8C
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18003DC0C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801CE304 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18004600C (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1801A5958 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_FireTrackEvent(IUnknown **this, int a2, int a3)
{
  _DWORD *v4; // rdi
  void (__fastcall *v5)(void *, _QWORD); // rbx
  unsigned int ItemCount; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd((CDefView *)this);
    v4 = this + 169;
  }
  else
  {
    v4 = this + 169;
    if ( *((_DWORD *)this + 338) )
      return;
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[80], &IID_ITrackEvents, &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1, &ppvOut) >= 0 )
  {
    LODWORD(v10) = 0;
    if ( (unsigned int)CDefView::_GetProviderAttributes((CDefView *)this, (enum PROVIDER_ATTRIBUTES *)&v10) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v10);
    v5 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    ItemCount = IListControl_GetItemCount(this[162], 0LL);
    v5(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( !*v4 )
  {
    *v4 = 1;
    v10 = 0LL;
    if ( IUnknown_QueryService(
           this[80],
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &v10) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 24LL))(v10);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_FirstBatch_Stop, v8, 1LL, v11);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(this[80], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v10 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
