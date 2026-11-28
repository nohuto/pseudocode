/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C
 * Callers:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18007FD34 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18012FBA0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180130164 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x180275330 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802786D0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802854B4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18007F3FC (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18007FDA8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18007FF8C (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180081F00 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x180082008 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180084D78 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180085C3C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800B0EE0 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800B1000 (-Release@CEventResult@@QEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edi
  int v5; // ebp
  CEventResult *v10; // rsi
  struct CEventResult *v12; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-50h] BYREF

  v4 = 1;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 896)
    || *(_QWORD *)(a1 + 888)
    || (*(_DWORD *)(a1 + 792) & 0x4000000) != 0
    || *(_DWORD *)(a1 + 1256)
    || *(_DWORD *)(a1 + 1368)
    || (unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    || *(_QWORD *)(a1 + 1224) && (CDefView::_GetViewFlags(a1) & 0x1000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 1256) )
    {
      if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1292) == 2 )
        v4 = 2;
      *(_DWORD *)(a1 + 1292) = v4;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_CreateNewCollection_Start);
    v10 = 0LL;
    v12 = 0LL;
    if ( !_bittest((const signed __int32 *)(a1 + 792), 0x1Cu)
      && (a2 & 0x40) != 0
      && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, &v12);
      v10 = v12;
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1264) = 0;
    *(_DWORD *)(a1 + 1272) = 0;
    *(_DWORD *)(a1 + 1256) = 1;
    *(_DWORD *)(a1 + 1364) = 1;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v12 = 0LL;
    v5 = CDefView::_CreateCollection(a1, a2, a3, a4, &v12, v13);
    if ( v5 >= 0 )
    {
      ++*(_DWORD *)(a1 + 904);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_FirstBatch_Start);
      v5 = CDefView::_SetItemCollection(a1, v12);
    }
    if ( v10 )
      CEventResult::Release(v10);
    *(_DWORD *)(a1 + 792) &= ~0x400u;
    *(_DWORD *)(a1 + 792) |= (v5 < 0) << 10;
    if ( *(_DWORD *)(a1 + 1256)
      && ((*(_DWORD *)(a1 + 792) & 0x400) != 0 || !(unsigned int)CDefView::_IsItemCountPending((CDefView *)a1)) )
    {
      CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
      PostMessageW(*(HWND *)(a1 + 624), 0x4B1u, 0LL, *(unsigned int *)(a1 + 904));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_CreateNewCollection_Stop);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  return (unsigned int)v5;
}
