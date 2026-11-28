/*
 * XREFs of ?_Save@CSummaryPage@@AEAAJXZ @ 0x180433E40
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804330D8 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1804325A8 (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x180432818 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     DataObj_GetFolderIDList @ 0x180536E78 (DataObj_GetFolderIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_Save(CSummaryPage *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  LPCVOID v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-30h] BYREF
  LPCVOID dwItem1[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &DetailsPropertyPage_Save_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)dwItem1);
  v4 = (HWND)*((_QWORD *)this + 11);
  lParam = 0LL;
  if ( (unsigned int)SendMessageW(v4, 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  dwItem1[0] = 0LL;
  v5 = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)dwItem1) >= 0 )
  {
    EnableWindow(*((HWND *)this + 4), 0);
    v8 = dwItem1[0];
    v5 = SHFileOperationEx(6LL, *((_QWORD *)this + 8), dwItem1[0], 0LL, 64, *((_QWORD *)this + 4), 0LL);
    EnableWindow(*((HWND *)this + 4), 1);
    if ( v5 >= 0 )
    {
      v9 = *((_QWORD *)this + 8);
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v13) >= 0 && v13 > 0x64 )
      {
        v10 = *((_QWORD *)this + 6);
        dwItem1[0] = 0LL;
        if ( (int)DataObj_GetFolderIDList(v10, dwItem1) >= 0 )
        {
          SHChangeNotify(4096, 0x1000u, dwItem1[0], 0LL);
          ILFree((LPITEMIDLIST)dwItem1[0]);
        }
      }
      CSummaryPage::_ClearDirtyFlags((HWND *)this);
    }
    (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &DetailsPropertyPage_Save_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)dwItem1);
  return (unsigned int)v5;
}
