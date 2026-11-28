/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18032899C
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A423C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A450C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18031C43C (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18031C788 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18031CBE8 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180327334 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     AddCommas64 @ 0x18001C678 (AddCommas64.c)
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHGetCompressedFileSizeW @ 0x18024CF4C (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18024EBEC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x18024F684 (PathGetClusterSize.c)
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ @ 0x18031058C (-CreateSizeThread@CFolderContentsInfo@@QEAAXXZ.c)
 *     SetDateTimeTextEx @ 0x180329AF8 (SetDateTimeTextEx.c)
 */

void __fastcall CFilePropSheetPage::_UpdateSizeField(CFilePropSheetPage *this, struct _WIN32_FIND_DATAW *a2)
{
  CFolderContentsInfo *v3; // rcx
  _WIN32_FIND_DATAW *p_FindFileData; // r15
  HANDLE FirstFileW; // rax
  FILETIME *p_ftLastAccessTime; // r8
  int v7; // edx
  unsigned __int64 ClusterSize; // r13
  PWSTR v9; // rdi
  unsigned __int16 *v10; // rax
  const WCHAR *v11; // rax
  WCHAR *v12; // rbx
  LONGLONG QuadPart; // rbx
  PWSTR v14; // rdi
  unsigned __int16 *v15; // rax
  const WCHAR *v16; // rax
  WCHAR *v17; // rbx
  union _ULARGE_INTEGER qdw; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v20[40]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszBuf[56]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = (CFolderContentsInfo *)*((_QWORD *)this + 226);
  p_FindFileData = a2;
  if ( *((_DWORD *)v3 + 292) )
    goto LABEL_11;
  if ( !a2 )
  {
    FirstFileW = FindFirstFileW((LPCWSTR)this + 12, &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
      memset_0(&FindFileData, 0, sizeof(FindFileData));
    else
      FindClose(FirstFileW);
    p_FindFileData = &FindFileData;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 455) )
    {
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
      v3 = (CFolderContentsInfo *)*((_QWORD *)this + 226);
LABEL_11:
      CFolderContentsInfo::CreateSizeThread(v3);
      return;
    }
    qdw.LowPart = p_FindFileData->nFileSizeLow;
    qdw.HighPart = p_FindFileData->nFileSizeHigh;
    ClusterSize = (unsigned int)PathGetClusterSize((unsigned __int16 *)this + 12);
    v9 = StrFormatByteSizeW(qdw.QuadPart, pszBuf, 0x32u);
    v10 = AddCommas64(qdw.QuadPart, v20, 0x28u);
    v11 = (const WCHAR *)ShellConstructMessageStringW(
                           (__int64)g_hinst,
                           (unsigned __int16)(4119 - (qdw.QuadPart != 0)),
                           v9,
                           v10);
    v12 = (WCHAR *)v11;
    if ( v11 )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13064, v11);
      LocalFree(v12);
    }
    if ( !GetFileAllStreamAllocationSize((const unsigned __int16 *)this + 12, ClusterSize, &qdw) )
    {
      if ( (p_FindFileData->dwFileAttributes & 0xA00) == 0 )
      {
        qdw.LowPart = p_FindFileData->nFileSizeLow;
        qdw.HighPart = p_FindFileData->nFileSizeHigh;
        QuadPart = ClusterSize * ((ClusterSize + qdw.QuadPart - 1) / ClusterSize);
        goto LABEL_18;
      }
      qdw.LowPart = SHGetCompressedFileSizeW((unsigned __int16 *)this + 12, &qdw.HighPart);
    }
    QuadPart = qdw.QuadPart;
LABEL_18:
    v14 = StrFormatByteSizeW(QuadPart, pszBuf, 0x32u);
    v15 = AddCommas64(QuadPart, v20, 0x28u);
    v16 = (const WCHAR *)ShellConstructMessageStringW(
                           (__int64)g_hinst,
                           (unsigned __int16)(4119 - (QuadPart != 0)),
                           v14,
                           v15);
    v17 = (WCHAR *)v16;
    if ( v16 )
    {
      if ( !*((_DWORD *)this + 2) )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13106, v16);
        LocalFree(v17);
      }
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
    SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime);
    StrStrIW((PCWSTR)this + 854, L"FAT");
    p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
    v7 = 13074;
    goto LABEL_22;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v7 = 13072;
LABEL_22:
  SetDateTimeTextEx(*((HWND *)this + 2), v7, p_ftLastAccessTime);
}
