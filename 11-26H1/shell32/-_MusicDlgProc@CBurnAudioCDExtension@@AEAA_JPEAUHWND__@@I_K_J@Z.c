/*
 * XREFs of ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CD808
 * Callers:
 *     ?s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0F80 (-s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3490 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1802C7DE0 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ @ 0x1802CEFE0 (-_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_MusicDlgProc(
        CBurnAudioCDExtension *this,
        HWND hWnd,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  int v8; // eax
  WPARAM v9; // rbx
  HWND DlgItem; // rax
  WPARAM v11; // rbx
  HWND v12; // rax
  int (__fastcall ***v13)(_QWORD, GUID *, struct IDataObject **); // rcx
  LPARAM v14; // rbx
  HWND v15; // rax
  int (__fastcall ***v16)(_QWORD, GUID *, struct IDataObject **); // rcx
  LPARAM v17; // rbx
  HWND Parent; // rax
  struct IDataObject *v20; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( a3 == 78 )
  {
    v8 = *(_DWORD *)(a5 + 16);
    switch ( v8 )
    {
      case -207:
        v5 = 1LL;
        if ( IsDlgButtonChecked(hWnd, 14675) == 1 )
        {
          v20 = 0LL;
          if ( (int)_CreateDataObject(&v20) >= 0 )
          {
            if ( (int)CBurnAudioCDExtension::Drop((CBurnAudioCDExtension *)((char *)this + 24), v20, 0LL, 0LL) >= 0 )
              CBurnAudioCDExtension::_SetCompletionState(this);
            ((void (__fastcall *)(struct IDataObject *))v20->lpVtbl->Release)(v20);
          }
        }
        v16 = (int (__fastcall ***)(_QWORD, GUID *, struct IDataObject **))*((_QWORD *)this + 1);
        if ( v16 )
        {
          v20 = 0LL;
          if ( (**v16)(v16, &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &v20) >= 0 )
          {
            lParam = 0LL;
            if ( ((int (__fastcall *)(struct IDataObject *, LPARAM *))v20->lpVtbl->GetDataHere)(v20, &lParam) >= 0 )
            {
              v17 = lParam;
              Parent = GetParent(hWnd);
              SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v17);
              SetWindowLongPtrW(hWnd, 0, -1LL);
            }
            ((void (__fastcall *)(struct IDataObject *))v20->lpVtbl->Release)(v20);
          }
        }
        break;
      case -206:
        v13 = (int (__fastcall ***)(_QWORD, GUID *, struct IDataObject **))*((_QWORD *)this + 1);
        if ( v13 )
        {
          v20 = 0LL;
          if ( (**v13)(v13, &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &v20) >= 0 )
          {
            lParam = 0LL;
            if ( ((int (__fastcall *)(struct IDataObject *, LPARAM *))v20->lpVtbl->GetData)(v20, &lParam) >= 0 )
            {
              v14 = lParam;
              v15 = GetParent(hWnd);
              SendMessageW(v15, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v14);
              SetWindowLongPtrW(hWnd, 0, -1LL);
            }
            ((void (__fastcall *)(struct IDataObject *))v20->lpVtbl->Release)(v20);
          }
        }
        return 1LL;
      case -201:
        v5 = 0LL;
        *((_DWORD *)this + 20) = IsDlgButtonChecked(hWnd, 14675) == 1;
        return v5;
      case -200:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 3LL);
        v9 = *((_DWORD *)this + 20) != 0;
        DlgItem = GetDlgItem(hWnd, 14675);
        SendMessageW(DlgItem, 0xF1u, v9, 0LL);
        v11 = *((_DWORD *)this + 20) == 0;
        v12 = GetDlgItem(hWnd, 14676);
        SendMessageW(v12, 0xF1u, v11, 0LL);
        return 1LL;
    }
  }
  return v5;
}
