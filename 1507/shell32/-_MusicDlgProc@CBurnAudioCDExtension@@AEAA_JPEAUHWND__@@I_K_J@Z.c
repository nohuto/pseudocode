/*
 * XREFs of ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FC240
 * Callers:
 *     ?s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180200500 (-s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F2850 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801F6594 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ @ 0x1801FDAB0 (-_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_MusicDlgProc(
        CBurnAudioCDExtension *this,
        HWND hWnd,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // esi
  int v8; // eax
  WPARAM v9; // rbx
  HWND DlgItem; // rax
  HWND v11; // rax
  int (__fastcall ***v12)(_QWORD, GUID *, LPARAM *); // rdi
  HWND v13; // rax
  LPARAM v14; // rdi
  int (__fastcall ***v15)(_QWORD, GUID *, LPARAM *); // rdi
  HWND Parent; // rax
  LPARAM v18; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( a3 != 78 )
    return v5;
  v8 = *(_DWORD *)(a5 + 16);
  switch ( v8 )
  {
    case -207:
      if ( IsDlgButtonChecked(hWnd, 14675) == 1 && (int)_CreateDataObject((struct IDataObject **)&lParam) >= 0 )
      {
        v18 = 0LL;
        if ( (int)CBurnAudioCDExtension::Drop(
                    (CBurnAudioCDExtension *)((char *)this + 24),
                    (struct IDataObject *)lParam,
                    0LL,
                    0LL) >= 0 )
          CBurnAudioCDExtension::_SetCompletionState(this);
        (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
      }
      v15 = (int (__fastcall ***)(_QWORD, GUID *, LPARAM *))*((_QWORD *)this + 1);
      if ( !v15 || (**v15)(*((_QWORD *)this + 1), &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &lParam) < 0 )
        return 1;
      if ( (*(int (__fastcall **)(LPARAM, LPARAM *))(*(_QWORD *)lParam + 32LL))(lParam, &v18) >= 0 )
      {
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v18);
        SetWindowLongPtrW(hWnd, 0, -1LL);
      }
      v14 = lParam;
LABEL_23:
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v14 + 16LL))(v14);
      return 1;
    case -206:
      v12 = (int (__fastcall ***)(_QWORD, GUID *, LPARAM *))*((_QWORD *)this + 1);
      if ( !v12 || (**v12)(*((_QWORD *)this + 1), &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &v18) < 0 )
        return 1;
      if ( (*(int (__fastcall **)(LPARAM, LPARAM *))(*(_QWORD *)v18 + 24LL))(v18, &lParam) >= 0 )
      {
        v13 = GetParent(hWnd);
        SendMessageW(v13, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, lParam);
        SetWindowLongPtrW(hWnd, 0, -1LL);
      }
      v14 = v18;
      goto LABEL_23;
    case -201:
      *((_DWORD *)this + 20) = IsDlgButtonChecked(hWnd, 14675) == 1;
      break;
    case -200:
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 3LL);
      v9 = *((_DWORD *)this + 20) != 0;
      DlgItem = GetDlgItem(hWnd, 14675);
      SendMessageW(DlgItem, 0xF1u, v9, 0LL);
      LOBYTE(v5) = *((_DWORD *)this + 20) == 0;
      v11 = GetDlgItem(hWnd, 14676);
      SendMessageW(v11, 0xF1u, v5, 0LL);
      return 1;
  }
  return v5;
}
