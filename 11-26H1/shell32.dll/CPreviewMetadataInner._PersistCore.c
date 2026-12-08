/*
 * XREFs of ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ
 * Callers:
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CPreviewMetadataInner::_PersistCore(CPreviewMetadataInner *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v6; // r15d
  IUnknown *v7; // rcx
  HWND Ptr; // r12
  __int64 v9; // rsi
  int v10; // eax
  IUnknown *v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-50h]
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR hWnd; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PreviewPane_CommitChange_Start, a3, 1u, &hWnd);
  }
  v4 = 0;
  v5 = *((_QWORD *)this + 30);
  if ( v5 )
  {
    if ( *((_QWORD *)this + 36) )
    {
      hWnd.Ptr = 0LL;
      v6 = 1;
      DUI_GetElementRootHWND(this, (HWND *)&hWnd);
      v7 = (IUnknown *)*((_QWORD *)this + 27);
      ppvOut = 0LL;
      IUnknown_QueryService(v7, (const GUID *const)&SID_STopWindow, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut);
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL);
      }
      Ptr = (HWND)hWnd.Ptr;
      EnableWindow((HWND)hWnd.Ptr, 0);
      v9 = *((_QWORD *)this + 36);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      LODWORD(v14) = 64;
      v10 = SHFileOperationEx(6LL, v9, *((_QWORD *)this + 30), 0LL, v14, (__int64)Ptr, 0LL);
      v17 = 0;
      v4 = v10;
      if ( v10 >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v17) >= 0
        && v17 > 0x64 )
      {
        v11 = (IUnknown *)*((_QWORD *)this + 27);
        hWnd.Ptr = 0LL;
        if ( IUnknown_QueryService(v11, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&hWnd) >= 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject((IUnknown *)hWnd.Ptr, &ppidl) >= 0 )
          {
            SHChangeNotify(4096, 0, ppidl, 0LL);
            ILFree(ppidl);
          }
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)hWnd.Ptr + 16LL))(hWnd.Ptr);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      EnableWindow(Ptr, 1);
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else
    {
      v12 = *((_QWORD *)this + 37);
      v6 = 0;
      if ( v12 )
      {
        v4 = PSApplyPropertiesToPropertyStore(v5, v12, a3);
      }
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 30);
    if ( v6 )
    {
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &PreviewPane_CommitChange_Stop, a3, 1u, &hWnd);
  }
  return v4;
}
