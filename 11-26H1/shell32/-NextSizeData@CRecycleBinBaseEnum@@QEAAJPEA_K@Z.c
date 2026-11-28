/*
 * XREFs of ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x180029254
 * Callers:
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1800291CC (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 * Callees:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x18002A324 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CRecycleBinBaseEnum::NextSizeData(CRecycleBinBaseEnum *this, unsigned __int64 *a2)
{
  void *v4; // rcx
  HRESULT Error; // edx
  DWORD nFileSizeHigh; // ecx
  CRecycleBinBase *v8; // rcx
  bool v9; // zf
  char *FirstFile; // rax
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 == (void *)-1LL )
  {
    Error = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), L"$R*.*");
    if ( Error < 0 )
      goto LABEL_3;
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
    *((_QWORD *)this + 4) = FirstFile;
    v9 = FirstFile + 1 == 0LL;
  }
  else
  {
    v9 = !FindNextFileW(v4, &FindFileData);
  }
  if ( v9 )
  {
    Error = ResultFromKnownLastError();
LABEL_3:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_4;
  }
  Error = 0;
LABEL_4:
  if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
  {
    Error = PathCchCombine(
              FindFileData.cFileName,
              0x104uLL,
              *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL),
              FindFileData.cFileName);
    if ( Error >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      Error = CRecycleBinBase::_ReadCompactData(v8, &FindFileData, (struct CompactData *)&v11);
      if ( Error >= 0 )
        *a2 = *((_QWORD *)&v11 + 1);
    }
  }
  else
  {
    nFileSizeHigh = FindFileData.nFileSizeHigh;
    *(_DWORD *)a2 = FindFileData.nFileSizeLow;
    *((_DWORD *)a2 + 1) = nFileSizeHigh;
  }
  return (unsigned int)Error;
}
