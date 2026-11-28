/*
 * XREFs of PickIconDlgProc @ 0x180174560
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     BrowseForIconFile @ 0x1802BA480 (BrowseForIconFile.c)
 *     InitPickIconDlg @ 0x1802BA73C (InitPickIconDlg.c)
 *     NameChange @ 0x1802BA944 (NameChange.c)
 *     PutIconsInList @ 0x1802BAAA0 (PutIconsInList.c)
 */

__int64 __fastcall PickIconDlgProc(HWND hDlg, int a2, int a3, LONG_PTR a4)
{
  __int64 v7; // r12
  int v8; // edx
  int v9; // ecx
  HDC v10; // rbx
  COLORREF SysColor; // eax
  DWORD Layout; // eax
  DWORD v13; // r15d
  int v15; // edx
  int v16; // edx
  int v17; // edx
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v19; // rbx
  INT_PTR v20; // rdx
  int v21; // eax
  size_t v22; // rdx
  int v23; // ecx
  int v24; // ebx
  HICON v25; // rsi
  int v26; // eax
  int v27; // ebx
  int v28; // edi
  int SystemMetrics; // eax

  v7 = 0LL;
  v8 = a2 - 43;
  if ( !v8 )
  {
    v9 = 13;
    v10 = *(HDC *)(a4 + 32);
    if ( (*(_BYTE *)(a4 + 16) & 1) == 0 )
      v9 = 5;
    SysColor = GetSysColor(v9);
    SetBkColor(v10, SysColor);
    ExtTextOutW(*(HDC *)(a4 + 32), 0, 0, 2u, (const RECT *)(a4 + 40), 0LL, 0, 0LL);
    Layout = GetLayout(*(HDC *)(a4 + 32));
    v13 = Layout;
    if ( Layout )
      SetLayout(*(HDC *)(a4 + 32), Layout | 8);
    if ( *(int *)(a4 + 8) >= 0 )
    {
      v24 = *(_DWORD *)(a4 + 44) + *(_DWORD *)(a4 + 52);
      v25 = *(HICON *)(a4 + 56);
      v26 = v24 - GetSystemMetrics(12);
      v27 = *(_DWORD *)(a4 + 40) + *(_DWORD *)(a4 + 48);
      v28 = v26 / 2;
      SystemMetrics = GetSystemMetrics(11);
      DrawIcon(*(HDC *)(a4 + 32), (v27 - SystemMetrics) / 2, v28, v25);
    }
    if ( v13 )
      SetLayout(*(HDC *)(a4 + 32), v13);
    if ( (*(_BYTE *)(a4 + 16) & 0x10) != 0 )
      DrawFocusRect(*(HDC *)(a4 + 32), (const RECT *)(a4 + 40));
    return v7;
  }
  v15 = v8 - 1;
  if ( !v15 )
  {
    *(_DWORD *)(a4 + 12) = GetSystemMetrics(11) + 4;
    *(_DWORD *)(a4 + 16) = GetSystemMetrics(12) + 12;
    return v7;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    DestroyIcon(*(HICON *)(a4 + 24));
    return v7;
  }
  v17 = v16 - 227;
  if ( !v17 )
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    InitPickIconDlg(hDlg);
    return v7;
  }
  if ( v17 != 1 )
    return v7;
  v7 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v19 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return v7;
  switch ( (unsigned __int16)a3 )
  {
    case 1u:
LABEL_30:
      if ( !(unsigned int)NameChange(v19) )
      {
        v21 = SendDlgItemMessageW(hDlg, 12297, 0x188u, 0LL, 0LL);
        v22 = *(int *)(v19 + 24);
        v23 = 0;
        if ( v21 >= 0 )
          v23 = v21;
        *(_DWORD *)(v19 + 28) = v23;
        StringCchCopyW(*(STRSAFE_LPWSTR *)(v19 + 16), v22, (STRSAFE_LPCWSTR)(v19 + 44));
        v20 = 0LL;
        goto LABEL_27;
      }
LABEL_37:
      PutIconsInList(v19);
      return v7;
    case 2u:
      v20 = -2147023673LL;
      goto LABEL_27;
    case 0x3000u:
      if ( !(unsigned int)BrowseForIconFile(WindowLongPtrW) )
        return v7;
      goto LABEL_37;
    case 0x3002u:
      if ( (unsigned int)NameChange(WindowLongPtrW) )
        SendDlgItemMessageW(hDlg, 12297, 0x186u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
      return v7;
    case 0x3009u:
      if ( (unsigned int)NameChange(WindowLongPtrW) )
        goto LABEL_37;
      if ( HIWORD(a3) != 2 )
        return v7;
      goto LABEL_30;
    case 0x3023u:
      v20 = 1LL;
LABEL_27:
      EndDialog(hDlg, v20);
      return v7;
  }
  return 0LL;
}
