/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801EDE38
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180292C60 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803CEBDC (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803CEF8C (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803CF478 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180412F4C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180413228 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     PathGetClusterSize @ 0x180055968 (PathGetClusterSize.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800CB7EC (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x180130460 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A7AC4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ @ 0x18023F26C (-CreateSizeThread@CFolderContentsInfo@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     SetDateTimeTextEx @ 0x1803DCE18 (SetDateTimeTextEx.c)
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
  unsigned __int16 *v9; // rcx
  bool v10; // zf
  unsigned __int64 ClusterSize; // r15
  unsigned __int16 *v12; // rbx
  __int64 v13; // rax
  const WCHAR *v14; // rax
  WCHAR *v15; // rbx
  const unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // rbx
  __int64 v18; // rax
  const WCHAR *v19; // rax
  WCHAR *v20; // rbx
  union _ULARGE_INTEGER v21; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v23[40]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v24[112]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  if ( *((_DWORD *)v4 + 164) )
    goto LABEL_10;
  v5 = &pszStart;
  if ( !p_FindFileData )
  {
    v6 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v6 = (const WCHAR *)*((_QWORD *)this + 3);
    v21.QuadPart = (ULONGLONG)FindFirstFileW(v6, &FindFileData);
    p_FindFileData = &FindFileData;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((void **)&v21);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( !*((_DWORD *)this + 325) )
    {
      v9 = (unsigned __int16 *)&pszStart;
      v10 = *((_QWORD *)this + 3) == 0LL;
      v21.LowPart = p_FindFileData->nFileSizeLow;
      if ( !v10 )
        v9 = (unsigned __int16 *)*((_QWORD *)this + 3);
      v21.HighPart = p_FindFileData->nFileSizeHigh;
      ClusterSize = (unsigned int)PathGetClusterSize(v9);
      v12 = AddCommas64(v21.QuadPart, v23, 0x28u);
      v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ShortSizeFormat64)(
              (union _ULARGE_INTEGER)v21.QuadPart,
              v24,
              50LL);
      v14 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v21.QuadPart != 0), v13, v12);
      v15 = (WCHAR *)v14;
      if ( v14 )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13064, v14);
        LocalFree(v15);
      }
      v16 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v16 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      if ( !GetFileAllStreamAllocationSize(v16, ClusterSize, &v21) )
      {
        if ( (p_FindFileData->dwFileAttributes & 0xA00) != 0 )
        {
          if ( *((_QWORD *)this + 3) )
            v5 = (const WCHAR *)*((_QWORD *)this + 3);
          v21.LowPart = SHGetCompressedFileSizeW(v5, (char *)&v21.QuadPart + 4);
        }
        else
        {
          v21.LowPart = p_FindFileData->nFileSizeLow;
          v21.HighPart = p_FindFileData->nFileSizeHigh;
          v21.QuadPart = ClusterSize + v21.QuadPart - 1 - (ClusterSize + v21.QuadPart - 1) % ClusterSize;
        }
      }
      v17 = AddCommas64(v21.QuadPart, v23, 0x28u);
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ShortSizeFormat64)(
              (union _ULARGE_INTEGER)v21.QuadPart,
              v24,
              50LL);
      v19 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v21.QuadPart != 0), v18, v17);
      v20 = (WCHAR *)v19;
      if ( v19 )
      {
        if ( !*((_DWORD *)this + 2) )
        {
          SetDlgItemTextW(*((HWND *)this + 2), 13106, v19);
          LocalFree(v20);
        }
      }
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
      SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime);
      StrStrIW((PCWSTR)this + 594, L"FAT");
      p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
      v8 = 13074;
      goto LABEL_27;
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
    v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
LABEL_10:
    CFolderContentsInfo::CreateSizeThread(v4);
    return;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v8 = 13072;
LABEL_27:
  SetDateTimeTextEx(*((HWND *)this + 2), v8, p_ftLastAccessTime);
}
