/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     memset_0
 *     PathGetClusterSize
 *     SetDateTimeTextEx
 *     ShellConstructMessageStringW
 */

void __fastcall CFilePropSheetPage::_UpdateSizeField(
        CFilePropSheetPage *this,
        const struct _WIN32_FIND_DATAW *p_FindFileData)
{
  CFolderContentsInfo *v4; // rcx
  const WCHAR *v5; // r14
  const WCHAR *v6; // rcx
  FILETIME *p_ftLastAccessTime; // r8
  int v8; // edx
  DWORD v9; // r9d
  unsigned __int16 *v10; // rcx
  bool v11; // zf
  unsigned __int64 ClusterSize; // r15
  unsigned __int16 *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  const unsigned __int16 *v17; // rcx
  unsigned __int16 *v18; // rbx
  __int64 v19; // rax
  const WCHAR *v20; // rax
  WCHAR *v21; // rbx
  PWSTR v22; // rax
  union _ULARGE_INTEGER v23; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v25[40]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v26[112]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  if ( *((_DWORD *)v4 + 164) )
  {
    goto LABEL_10;
  }
  v5 = &pszStart;
  if ( !p_FindFileData )
  {
    v6 = &pszStart;
    if ( *((_QWORD *)this + 3) )
    {
      v6 = (const WCHAR *)*((_QWORD *)this + 3);
    }
    v23.QuadPart = (ULONGLONG)FindFirstFileW(v6, &FindFileData);
    p_FindFileData = &FindFileData;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((void **)&v23);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( !*((_DWORD *)this + 325) )
    {
      v10 = (unsigned __int16 *)&pszStart;
      v11 = *((_QWORD *)this + 3) == 0LL;
      v23.LowPart = p_FindFileData->nFileSizeLow;
      if ( !v11 )
      {
        v10 = (unsigned __int16 *)*((_QWORD *)this + 3);
      }
      v23.HighPart = p_FindFileData->nFileSizeHigh;
      ClusterSize = (unsigned int)PathGetClusterSize(v10);
      v13 = AddCommas64(v23.QuadPart, v25, 0x28u);
      v14 = ShortSizeFormat64(v23.QuadPart, (__int64)v26, 50LL);
      v15 = (const WCHAR *)ShellConstructMessageStringW(
                             g_hinst,
                             (const WCHAR *)(4119LL - (v23.QuadPart != 0)),
                             v14,
                             v13);
      v16 = (WCHAR *)v15;
      if ( v15 )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13064, v15);
        LocalFree(v16);
      }
      v17 = &pszStart;
      if ( *((_QWORD *)this + 3) )
      {
        v17 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      }
      if ( !GetFileAllStreamAllocationSize(v17, ClusterSize, &v23) )
      {
        if ( (p_FindFileData->dwFileAttributes & 0xA00) != 0 )
        {
          if ( *((_QWORD *)this + 3) )
          {
            v5 = (const WCHAR *)*((_QWORD *)this + 3);
          }
          v23.LowPart = SHGetCompressedFileSizeW((__int64)v5, (__int64)&v23.QuadPart + 4);
        }
        else
        {
          v23.LowPart = p_FindFileData->nFileSizeLow;
          v23.HighPart = p_FindFileData->nFileSizeHigh;
          v23.QuadPart = ClusterSize + v23.QuadPart - 1 - (ClusterSize + v23.QuadPart - 1) % ClusterSize;
        }
      }
      v18 = AddCommas64(v23.QuadPart, v25, 0x28u);
      v19 = ShortSizeFormat64(v23.QuadPart, (__int64)v26, 50LL);
      v20 = (const WCHAR *)ShellConstructMessageStringW(
                             g_hinst,
                             (const WCHAR *)(4119LL - (v23.QuadPart != 0)),
                             v19,
                             v18);
      v21 = (WCHAR *)v20;
      if ( v20 && !*((_DWORD *)this + 2) )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13106, v20);
        LocalFree(v21);
      }
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime, 0xCu);
      SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime, 0xCu);
      v22 = StrStrIW((PCWSTR)this + 594, L"FAT");
      p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
      v8 = 13074;
      v9 = 28;
      if ( v22 )
      {
        v9 = 20;
      }
      goto LABEL_28;
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime, 0xCu);
    v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
LABEL_10:
    CFolderContentsInfo::CreateSizeThread(v4);
    return;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v8 = 13072;
  v9 = 12;
LABEL_28:
  SetDateTimeTextEx(*((HWND *)this + 2), v8, p_ftLastAccessTime, v9);
}
