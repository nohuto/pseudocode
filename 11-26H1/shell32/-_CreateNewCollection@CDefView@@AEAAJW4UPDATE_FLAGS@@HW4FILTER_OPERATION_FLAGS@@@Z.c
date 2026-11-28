/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC
 * Callers:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180044198 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180044214 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B7750 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18013BC94 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180173930 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x180337FC0 (-FilterContent@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18003DC8C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180042FC8 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180043A38 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18004457C (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800447A0 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180044824 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18004600C (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800461D8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800462CC (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1801C6C20 (-Release@CEventResult@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, char a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  CEventResult *v10; // rbp
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // r14d
  struct CEventResult *v15; // rbx
  int IsItemCountPending; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // esi
  int v21; // [rsp+30h] [rbp-68h] BYREF
  struct CEventResult *v22[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v23[16]; // [rsp+48h] [rbp-50h] BYREF

  if ( !*(_DWORD *)(a1 + 992)
    && !*(_QWORD *)(a1 + 984)
    && (*(_DWORD *)(a1 + 888) & 0x4000000) == 0
    && !*(_DWORD *)(a1 + 1344)
    && !*(_DWORD *)(a1 + 1456)
    && !(unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    && (!*(_QWORD *)(a1 + 1312) || !CDefView::_IsCollectionProvider((CDefView *)a1)) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DefView_CreateNewCollection_Start, v9, 1LL, v22);
    v10 = 0LL;
    v22[0] = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 888) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(v11, v22);
      v10 = v22[0];
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1344) = 1;
    *(_DWORD *)(a1 + 1352) = 0;
    *(_DWORD *)(a1 + 1452) = 1;
    *(_DWORD *)(a1 + 1364) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v21 = 0;
    v22[0] = 0LL;
    v14 = CDefView::_CreateCollection(a1, a2, a3, a4, (struct IUnknown **)v22, &v21);
    v15 = v22[0];
    if ( (v14 & 0x80000000) == 0 )
    {
      ++*(_DWORD *)(a1 + 1000);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v12, &Shell32_DefView_FirstBatch_Start, v13, 1LL, v23);
      v14 = CDefView::_SetItemCollection(a1, v15);
    }
    if ( v10 )
      CEventResult::Release(v10);
    *(_DWORD *)(a1 + 888) &= ~0x400u;
    *(_DWORD *)(a1 + 888) |= (v14 >> 21) & 0x400;
    IsItemCountPending = CDefView::_IsItemCountPending((CDefView *)a1);
    if ( *(_DWORD *)(a1 + 1344) )
    {
      if ( (*(_DWORD *)(a1 + 888) & 0x400) != 0 || !IsItemCountPending )
      {
        CDefView::_FireTrackEvent((IUnknown **)a1, 1, 0);
        PostMessageW(*(HWND *)(a1 + 720), 0x4B1u, 0LL, *(unsigned int *)(a1 + 1000));
LABEL_25:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v17, &Shell32_DefView_CreateNewCollection_Stop, v18, 1LL, v23);
        if ( v15 )
          (*(void (__fastcall **)(struct CEventResult *))(*(_QWORD *)v15 + 16LL))(v15);
        return v14;
      }
    }
    else if ( !IsItemCountPending )
    {
      goto LABEL_25;
    }
    *(_DWORD *)(a1 + 1332) = 1;
    goto LABEL_25;
  }
  v20 = 1;
  v14 = 1;
  if ( *(_DWORD *)(a1 + 1344) )
  {
    if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1380) == 2 )
      v20 = 2;
    *(_DWORD *)(a1 + 1380) = v20;
  }
  return v14;
}
