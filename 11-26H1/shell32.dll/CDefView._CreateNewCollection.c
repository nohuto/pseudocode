/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 * Callers:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?FilterContent@CDefView@@UEAAJXZ
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 *     ?Release@CEventResult@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateNewCollection(unsigned __int64 a1, __int16 a2, unsigned int a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  CEventResult *Ptr; // rbp
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // r14d
  IUnknown *v16; // rbx
  int IsItemCountPending; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // esi
  __int64 v22; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+48h] [rbp-50h] BYREF

  if ( !*(_DWORD *)(a1 + 992)
    && !*(_QWORD *)(a1 + 984)
    && (*(_DWORD *)(a1 + 888) & 0x4000000) == 0
    && !*(_DWORD *)(a1 + 1344)
    && !*(_DWORD *)(a1 + 1456)
    && !CDefView::_ShouldSuppressCollection((CDefView *)a1)
    && (!*(_QWORD *)(a1 + 1312) || !CDefView::_IsCollectionProvider((CDefView *)a1)) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DefView_CreateNewCollection_Start, v9, 1u, &v23);
    }
    Ptr = 0LL;
    v23.Ptr = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 888) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(v11, (struct CEventResult **)&v23);
      Ptr = (CEventResult *)v23.Ptr;
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1344) = 1;
    *(_DWORD *)(a1 + 1352) = 0;
    *(_DWORD *)(a1 + 1452) = 1;
    *(_DWORD *)(a1 + 1364) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    LODWORD(v22) = 0;
    v15 = CDefView::_CreateCollection(a1, a2, a3, a4, (struct IUnknown **)&v23, &v22, v22, 0LL);
    v16 = (IUnknown *)v23.Ptr;
    if ( (v15 & 0x80000000) == 0 )
    {
      ++*(_DWORD *)(a1 + 1000);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v12, &Shell32_DefView_FirstBatch_Start, v13, 1u, &v24);
      }
      v15 = CDefView::_SetItemCollection(a1, v16, v13, v14, (__int64)Ptr);
    }
    if ( Ptr )
    {
      CEventResult::Release(Ptr);
    }
    *(_DWORD *)(a1 + 888) &= ~0x400u;
    *(_DWORD *)(a1 + 888) |= (v15 >> 21) & 0x400;
    IsItemCountPending = CDefView::_IsItemCountPending((CDefView *)a1);
    if ( *(_DWORD *)(a1 + 1344) )
    {
      if ( (*(_DWORD *)(a1 + 888) & 0x400) != 0 || !IsItemCountPending )
      {
        CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
        PostMessageW(*(HWND *)(a1 + 720), 0x4B1u, 0LL, *(unsigned int *)(a1 + 1000));
LABEL_25:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v18, &Shell32_DefView_CreateNewCollection_Stop, v19, 1u, &v24);
        }
        if ( v16 )
        {
          ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
        }
        return v15;
      }
    }
    else if ( !IsItemCountPending )
    {
      goto LABEL_25;
    }
    *(_DWORD *)(a1 + 1332) = 1;
    goto LABEL_25;
  }
  v21 = 1;
  v15 = 1;
  if ( *(_DWORD *)(a1 + 1344) )
  {
    if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1380) == 2 )
    {
      v21 = 2;
    }
    *(_DWORD *)(a1 + 1380) = v21;
  }
  return v15;
}
