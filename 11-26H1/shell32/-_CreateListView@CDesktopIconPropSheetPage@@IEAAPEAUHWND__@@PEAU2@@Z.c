/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F8C54
 * Callers:
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18050FA4C (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ImageList_Create @ 0x18007674C (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     ImageList_GetImageCount @ 0x1800796E8 (ImageList_GetImageCount.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ImageList_ReplaceIcon @ 0x1801301B4 (ImageList_ReplaceIcon.c)
 *     InitCommonControls @ 0x1801C01DC (InitCommonControls.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18050DA7C (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CDesktopIconPropSheetPage::_CreateListView(CDesktopIconPropSheetPage *this, HWND a2)
{
  HWND DlgItem; // rax
  int v5; // edi
  int SystemMetrics; // ebx
  int v7; // eax
  unsigned int i; // edi
  __int64 v9; // rbx
  HICON v10; // r8
  unsigned int v11; // r10d
  int v12; // ebx
  struct _IMAGELIST *v13; // rcx
  LONG WindowLongW; // eax
  unsigned int v16; // edi
  __int64 v17; // r14
  const struct _GUID *v18; // rcx
  int RegValueString; // ebx
  int v20; // ebx
  HWND v21; // rcx
  BOOL v22; // ebx
  HWND v23; // rcx
  unsigned int v24; // eax
  HWND v25; // rax
  HWND v26; // rax
  unsigned int v27; // [rsp+28h] [rbp-D8h]
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v32; // [rsp+58h] [rbp-A8h]
  unsigned int v33; // [rsp+64h] [rbp-9Ch]
  WCHAR v34[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v35; // [rsp+ACh] [rbp-54h]
  int v36; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  memset_0(lParam, 0, 0x58uLL);
  InitCommonControls();
  DlgItem = GetDlgItem(a2, 30068);
  *((_QWORD *)this + 659) = DlgItem;
  if ( !DlgItem )
    return 0LL;
  v5 = (GetWindowLongW(a2, -20) & 0x400000) != 0 ? 0x2000 : 0;
  SystemMetrics = GetSystemMetrics(12);
  v7 = GetSystemMetrics(11);
  *((_QWORD *)this + 660) = ImageList_Create(v7, SystemMetrics, v5 + 33, 5, 0);
  for ( i = 0; i < 5; ++i )
  {
    v9 = 1048LL * (int)i;
    phiconLarge = 0LL;
    ExtractIconExW((LPCWSTR)((char *)this + v9 + 540), *(_DWORD *)((char *)this + v9 + 1060), &phiconLarge, 0LL, 1u);
    v10 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_43;
    if ( GetSystemDirectoryW(Buffer, 0x104u)
      && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0
      && (int)StringCchCopyW((unsigned __int16 *)((char *)this + v9 + 16), 0x104uLL, Buffer) >= 0
      && (int)StringCchCopyW((unsigned __int16 *)((char *)this + v9 + 540), v11, Buffer) >= 0 )
    {
      *(_DWORD *)((char *)this + v9 + 1060) = 0;
      *(_DWORD *)((char *)this + v9 + 536) = 0;
      ExtractIconExW(Buffer, 0, &phiconLarge, 0LL, 1u);
    }
    v10 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_43:
      v12 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), -1, v10);
      DestroyIcon(phiconLarge);
      if ( v12 == -1 )
      {
        v13 = (struct _IMAGELIST *)*((_QWORD *)this + 660);
        goto LABEL_14;
      }
    }
  }
  if ( (unsigned int)ImageList_GetImageCount(*((HIMAGELIST *)this + 660)) < 5 )
  {
    v13 = (struct _IMAGELIST *)*((_QWORD *)this + 660);
LABEL_14:
    ImageList_Destroy(v13);
    *((_QWORD *)this + 660) = 0LL;
    return 0LL;
  }
  SendMessageW(*((HWND *)this + 659), 0x1003u, 0LL, *((_QWORD *)this + 660));
  WindowLongW = GetWindowLongW(*((HWND *)this + 659), -16);
  SetWindowLongW(*((HWND *)this + 659), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v16 = 0;
  v31 = 0LL;
  while ( v16 < 5 )
  {
    v17 = (__int64)(int)v16 << 6;
    if ( IsEqualGUID(*(GUID **)((char *)&off_1806266A0 + v17), &CLSID_UsersFilesFolder) )
    {
      ppv = 0LL;
      if ( SHCreateItemFromParsingName(
             L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
             0LL,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv) < 0 )
        goto LABEL_30;
      phiconLarge = 0LL;
      RegValueString = 0;
      if ( (*(int (__fastcall **)(void *, _QWORD, HICON *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &phiconLarge) >= 0 )
      {
        v20 = StringCchCopyW(Buffer, 0x104uLL, (unsigned __int16 *)phiconLarge);
        CoTaskMemFree(phiconLarge);
        RegValueString = v20 >= 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    else
    {
      RegValueString = _IconGetRegValueString(1, v18, 0LL, 0LL, Buffer, v27);
    }
    if ( !RegValueString || lstrlenW(Buffer) <= 0 )
    {
LABEL_30:
      LoadStringW(g_hinst, *(_DWORD *)((char *)&off_1806266A0 + v17 + 44), Buffer, 260);
      goto LABEL_31;
    }
    if ( LoadStringW(g_hinst, *(_DWORD *)((char *)&off_1806266A0 + v17 + 40), v34, 64) )
      StringCchCatW(Buffer, 260LL, v34);
LABEL_31:
    v21 = (HWND)*((_QWORD *)this + 659);
    v32 = Buffer;
    lParam[1] = v16;
    lParam[2] = 0;
    v33 = v16;
    if ( (unsigned int)SendMessageW(v21, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
      return 0LL;
    ++v16;
  }
  v22 = 0;
  memset_0(v34, 0, 0x58uLL);
  v23 = (HWND)*((_QWORD *)this + 659);
  v36 = 2;
  v35 = 2;
  SendMessageW(v23, 0x102Bu, 0LL, (LPARAM)v34);
  v24 = 0;
  *((_DWORD *)this + 1343) = 0;
  while ( v24 < 5 )
  {
    if ( (unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, (int)v24, 2LL) )
    {
      v22 = 1;
      break;
    }
    v24 = ++*((_DWORD *)this + 1343);
  }
  if ( *((_DWORD *)this + 1343) >= 5u )
    *((_DWORD *)this + 1343) = -1;
  v25 = GetDlgItem(a2, 30070);
  EnableWindow(v25, v22);
  v26 = GetDlgItem(a2, 30071);
  EnableWindow(v26, v22);
  return (HWND)*((_QWORD *)this + 659);
}
