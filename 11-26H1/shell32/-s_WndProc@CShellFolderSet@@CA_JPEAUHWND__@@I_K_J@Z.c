/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18016E1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     DPA_EnumCallback @ 0x1800724D0 (DPA_EnumCallback.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeleteAllPtrs @ 0x1800E7C20 (DPA_DeleteAllPtrs.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800FD7F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, HANDLE hChange, LPITEMIDLIST *dwProcId)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // rbx
  ITEMIDLIST *v11; // rax
  const ITEMIDLIST *v12; // r14
  ITEMIDLIST *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // r14d
  int v18; // eax
  PVOID Ptr; // rax
  int appended; // r15d
  HANDLE v21; // rsi
  LONG plEvent[2]; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)dwProcId);
      *(_DWORD *)(WindowLongPtrW + 96) = 2 - ((_DWORD)dwProcId != 0);
      v14 = *(_QWORD *)(WindowLongPtrW + 56);
      v9 = 0LL;
      if ( !v14 )
        return v9;
      v15 = (WindowLongPtrW + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)WindowLongPtrW >> 64);
      v16 = 1LL;
LABEL_10:
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v14 + 24LL))(
        v14,
        v15,
        v16,
        *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    DPA_EnumCallback(*(HDPA *)(WindowLongPtrW + 104), DPA_ReleaseCB<IChildId>, 0LL);
    v9 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 104) )
      DPA_DeleteAllPtrs(*(HDPA *)(WindowLongPtrW + 104));
    *(_DWORD *)(WindowLongPtrW + 116) = 1;
    if ( *(_QWORD *)(WindowLongPtrW + 72) && *(_QWORD *)(WindowLongPtrW + 48) )
    {
      v11 = ILClone(*(LPCITEMIDLIST *)(WindowLongPtrW + 40));
      v12 = v11;
      if ( !v11 )
      {
LABEL_29:
        v14 = *(_QWORD *)(WindowLongPtrW + 56);
        if ( !v14 )
          return v9;
        v15 = (WindowLongPtrW + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)WindowLongPtrW >> 64);
        v16 = 2LL;
        goto LABEL_10;
      }
      ILRemoveLastID(v11);
      v13 = (ITEMIDLIST *)v12;
    }
    else
    {
      v12 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
      v13 = 0LL;
    }
    ppv = 0LL;
    if ( SHBindToObject(0LL, v12, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      pppidl = dwProcId;
      v17 = 0;
      do
      {
        if ( dwProcId )
          v18 = *(_DWORD *)dwProcId;
        else
          v18 = 0;
        if ( v17 >= v18 )
          break;
        *(_QWORD *)plEvent = 0LL;
        Ptr = DPA_GetPtr((HDPA)dwProcId, v17);
        appended = SHCreateItemWithParentAndChildId(ppv, Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, plEvent);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       WindowLongPtrW + 104,
                       *(_QWORD *)plEvent);
          if ( appended >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 8LL))(*(_QWORD *)plEvent);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 16LL))(*(_QWORD *)plEvent);
        }
        ++v17;
      }
      while ( appended >= 0 );
      pppidl = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)&pppidl);
    }
    ILFree(v13);
    goto LABEL_29;
  }
  v9 = 0LL;
  pppidl = 0LL;
  plEvent[0] = 0;
  v21 = SHChangeNotification_Lock(hChange, (DWORD)dwProcId, &pppidl, plEvent);
  if ( v21 )
  {
    if ( plEvent[0] != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
    {
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)WindowLongPtrW, 1);
    }
    SHChangeNotification_Unlock(v21);
  }
  return v9;
}
