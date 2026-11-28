/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B337C
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804B2FB8 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ImageList_GetImageCount @ 0x180009540 (ImageList_GetImageCount.c)
 *     ImageList_Destroy @ 0x18000AEA0 (ImageList_Destroy.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ImageList_Create @ 0x180060FC0 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180061058 (ImageList_ReplaceIcon.c)
 *     InitCommonControls @ 0x180062D08 (InitCommonControls.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractIconExW @ 0x1800A9520 (ExtractIconExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1804BCDF4 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

HWND __fastcall CDesktopIconPropSheetPage::_CreateListView(CDesktopIconPropSheetPage *this, HWND a2)
{
  BOOL v2; // esi
  UINT v5; // edi
  HWND DlgItem; // rax
  int SystemMetrics; // ebx
  int v8; // eax
  int *v9; // rdi
  __int64 v10; // rax
  int v11; // r15d
  int v12; // edx
  __int64 v13; // rbx
  const WCHAR *v14; // r12
  HICON v15; // r8
  int v16; // ebx
  LONG WindowLongW; // eax
  UINT *v18; // r12
  int v19; // r13d
  const struct _GUID *v20; // rdx
  int RegValueString; // r15d
  __int64 v22; // rax
  HWND v23; // rcx
  HWND v24; // rcx
  HWND v25; // rax
  HWND v26; // rax
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  HICON phiconLarge; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD lParam[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+74h] [rbp-8Ch]
  WCHAR v36[6]; // [rsp+B0h] [rbp-50h] BYREF
  int v37; // [rsp+BCh] [rbp-44h]
  int v38; // [rsp+C0h] [rbp-40h]
  WCHAR Buffer[264]; // [rsp+130h] [rbp+30h] BYREF

  v2 = 0;
  v5 = 33;
  InitCommonControls();
  DlgItem = GetDlgItem(a2, 30068);
  *((_QWORD *)this + 659) = DlgItem;
  if ( !DlgItem )
    return 0LL;
  if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 )
    v5 = 8225;
  SystemMetrics = GetSystemMetrics(12);
  v8 = GetSystemMetrics(11);
  *((_QWORD *)this + 660) = ImageList_Create(v8, SystemMetrics, v5, 5, 0);
  v9 = (int *)((char *)this + 1060);
  v10 = 0LL;
  v11 = 0;
  do
  {
    v12 = *v9;
    v13 = 1048 * v10;
    phiconLarge = 0LL;
    v14 = (const WCHAR *)((char *)this + 1048 * v10);
    ExtractIconExW(v14 + 270, v12, &phiconLarge, 0LL, 1u);
    v15 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_45;
    if ( GetSystemDirectoryW(Buffer, 0x104u)
      && PathAppendW(Buffer, L"shell32.dll")
      && (int)StringCchCopyW((char *)this + v13 + 16, 260LL, (char *)Buffer) >= 0
      && (int)StringCchCopyW((char *)v14 + 540, 260LL, (char *)Buffer) >= 0 )
    {
      *v9 = 0;
      *(v9 - 131) = 0;
      ExtractIconExW(Buffer, 0, &phiconLarge, 0LL, 1u);
    }
    v15 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_45:
      v16 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), -1, v15);
      DestroyIcon(phiconLarge);
      if ( v16 == -1 )
        goto LABEL_41;
    }
    ++v11;
    v9 += 262;
    v10 = v11;
  }
  while ( (unsigned __int64)v11 < 5 );
  if ( (unsigned __int64)ImageList_GetImageCount(*((HIMAGELIST *)this + 660)) < 5 )
  {
LABEL_41:
    ImageList_Destroy(*((HIMAGELIST *)this + 660));
    *((_QWORD *)this + 660) = 0LL;
    return 0LL;
  }
  SendMessageW(*((HWND *)this + 659), 0x1003u, 0LL, *((_QWORD *)this + 660));
  WindowLongW = GetWindowLongW(*((HWND *)this + 659), -16);
  SetWindowLongW(*((HWND *)this + 659), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v18 = (UINT *)&unk_1806AADA8;
  v33 = 0LL;
  v19 = 0;
  do
  {
    v20 = (const struct _GUID *)*((_QWORD *)v18 - 5);
    RegValueString = 0;
    v22 = *(_QWORD *)&v20->Data1 - *(_QWORD *)&CLSID_UsersFilesFolder.Data1;
    if ( *(_QWORD *)&v20->Data1 == *(_QWORD *)&CLSID_UsersFilesFolder.Data1 )
      v22 = *(_QWORD *)v20->Data4 - *(_QWORD *)CLSID_UsersFilesFolder.Data4;
    if ( v22 )
    {
      RegValueString = _IconGetRegValueString(1, v20, 0LL, 0LL, Buffer, v28);
    }
    else
    {
      if ( SHCreateItemFromParsingName(
             L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
             0LL,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv) < 0 )
        goto LABEL_30;
      if ( (*(int (__fastcall **)(void *, _QWORD, HICON *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &phiconLarge) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)Buffer, 260LL, (char *)phiconLarge) >= 0 )
          RegValueString = 1;
        CoTaskMemFree(phiconLarge);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !RegValueString || lstrlenW(Buffer) <= 0 )
    {
LABEL_30:
      LoadStringW(g_hinst, v18[1], Buffer, 260);
      goto LABEL_31;
    }
    if ( LoadStringW(g_hinst, *v18, v36, 64) )
      StringCchCatW(Buffer, 260LL, (char *)v36);
LABEL_31:
    v23 = (HWND)*((_QWORD *)this + 659);
    v34 = Buffer;
    lParam[1] = v19;
    lParam[2] = 0;
    v35 = v19;
    if ( (unsigned int)SendMessageW(v23, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
      return 0LL;
    ++v19;
    v18 += 16;
  }
  while ( (unsigned __int64)v19 < 5 );
  v24 = (HWND)*((_QWORD *)this + 659);
  v38 = 2;
  v37 = 2;
  SendMessageW(v24, 0x102Bu, 0LL, (LPARAM)v36);
  *((_DWORD *)this + 1343) = 0;
  while ( !(unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, *((int *)this + 1343), 2LL) )
  {
    if ( (unsigned __int64)(int)++*((_DWORD *)this + 1343) >= 5 )
      goto LABEL_38;
  }
  v2 = 1;
LABEL_38:
  if ( (unsigned __int64)*((int *)this + 1343) >= 5 )
    *((_DWORD *)this + 1343) = -1;
  v25 = GetDlgItem(a2, 30070);
  EnableWindow(v25, v2);
  v26 = GetDlgItem(a2, 30071);
  EnableWindow(v26, v2);
  return (HWND)*((_QWORD *)this + 659);
}
