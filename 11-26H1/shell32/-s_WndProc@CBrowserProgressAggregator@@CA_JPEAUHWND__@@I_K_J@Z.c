/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077820
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180078BB0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180078BE4 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18012D3D4 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // r14
  HDSA v9; // r15
  struct _DPA *v10; // rbx
  HRESULT v12; // eax
  int v13; // eax
  int v14; // edi
  int i; // ebx
  int v16; // r12d
  int v17; // r13d
  WPARAM v19; // rdi
  int v20; // eax
  int v21; // r12d
  int j; // edi
  int v23; // r12d
  int v24; // r13d
  PVOID v25; // rsi
  int v26; // edi
  HWND v27; // rcx
  PVOID v28; // rsi
  int v29; // edi
  struct _DSA *v30; // rax
  struct _DPA *v31; // rax
  HDPA hdpa; // [rsp+20h] [rbp-38h] BYREF
  __int64 v33; // [rsp+28h] [rbp-30h]
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  HDSA hdsa[2]; // [rsp+38h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v33 = 0LL;
  v9 = 0LL;
  hdsa[0] = 0LL;
  v10 = 0LL;
  hdpa = 0LL;
  if ( Msg != 130 )
  {
    if ( Msg != 275 )
    {
      if ( Msg != 0x8000 )
      {
        if ( Msg != 32769 )
          return DefWindowProcW(hWnd, Msg, wParam, lParam);
        if ( !WindowLongPtrW )
          return v33;
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v30 = *(struct _DSA **)(WindowLongPtrW + 152);
        *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
        hdsa[0] = v30;
        v31 = *(struct _DPA **)(WindowLongPtrW + 144);
        *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
        hdpa = v31;
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, hdsa, &hdpa);
        CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
        v9 = hdsa[0];
        v10 = hdpa;
        goto LABEL_18;
      }
      if ( !WindowLongPtrW )
        return v33;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, hdsa, &hdpa);
      LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      ppvOut = 0LL;
      v12 = IUnknown_QueryService(
              *(IUnknown **)(WindowLongPtrW + 136),
              &IID_IInfoBarHost,
              &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521,
              &ppvOut);
      v9 = hdsa[0];
      if ( v12 < 0 )
      {
        v10 = hdpa;
        goto LABEL_17;
      }
      v13 = 0;
      if ( hdsa[0] )
        v14 = *(_DWORD *)hdsa[0];
      else
        v14 = 0;
      for ( i = 0; i < v14; ++i )
      {
        v13 = -2147467259;
        *(_OWORD *)hdsa = 0LL;
        if ( !v9 )
          break;
        if ( *(int *)v9 <= 0 )
          break;
        memcpy_0(hdsa, *((const void **)v9 + 1), *((unsigned int *)v9 + 5));
        v13 = (*(__int64 (__fastcall **)(void *, HDSA *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, hdsa);
        if ( v13 < 0 )
          break;
        if ( !DSA_DeleteItem(v9, 0) )
        {
          v13 = -2147467259;
          break;
        }
        v13 = 0;
      }
      v10 = hdpa;
      if ( hdpa )
        v16 = *(_DWORD *)hdpa;
      else
        v16 = 0;
      v17 = 0;
      if ( v13 >= 0 )
      {
        do
        {
          if ( v17 >= v16 )
            break;
          v28 = DPA_DeletePtr(v10, 0);
          v29 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v28);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v28 + 16LL))(v28);
          ++v17;
        }
        while ( v29 >= 0 );
      }
      goto LABEL_16;
    }
    if ( !WindowLongPtrW )
      return v33;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
    EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
    v19 = wParam - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
        goto LABEL_25;
      KillTimer(hWnd, 2uLL);
      *(_DWORD *)(WindowLongPtrW + 88) = 0;
      v27 = *(HWND *)(WindowLongPtrW + 104);
      if ( v27 )
        PostMessageW(v27, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
    }
    CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, hdsa, &hdpa);
    v9 = hdsa[0];
    v10 = hdpa;
LABEL_25:
    LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *(IUnknown **)(WindowLongPtrW + 136),
           &IID_IInfoBarHost,
           &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521,
           &ppvOut) < 0 )
      goto LABEL_17;
    v20 = 0;
    if ( v9 )
      v21 = *(_DWORD *)v9;
    else
      v21 = 0;
    for ( j = 0; j < v21; ++j )
    {
      v20 = -2147467259;
      *(_OWORD *)hdsa = 0LL;
      if ( !v9 )
        break;
      if ( *(int *)v9 <= 0 )
        break;
      memcpy_0(hdsa, *((const void **)v9 + 1), *((unsigned int *)v9 + 5));
      v20 = (*(__int64 (__fastcall **)(void *, HDSA *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, hdsa);
      if ( v20 < 0 )
        break;
      if ( !DSA_DeleteItem(v9, 0) )
      {
        v20 = -2147467259;
        break;
      }
      v20 = 0;
    }
    if ( v10 )
      v23 = *(_DWORD *)v10;
    else
      v23 = 0;
    v24 = 0;
    if ( v20 >= 0 )
    {
      do
      {
        if ( v24 >= v23 )
          break;
        v25 = DPA_DeletePtr(v10, 0);
        v26 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v25);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v25 + 16LL))(v25);
        ++v24;
      }
      while ( v26 >= 0 );
    }
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_17:
    CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
    goto LABEL_18;
  }
  SetWindowLongPtrW(hWnd, 0, 0LL);
LABEL_18:
  if ( v9 )
    DSA_Destroy(v9);
  if ( v10 )
  {
    DPA_DestroyCallback(v10, DPA_ReleaseCB<IChildId>, 0LL);
    return 0LL;
  }
  return v33;
}
