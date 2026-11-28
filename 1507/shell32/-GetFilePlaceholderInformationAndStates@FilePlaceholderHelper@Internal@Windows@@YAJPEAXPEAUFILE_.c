/*
 * XREFs of ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804331CC
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BED90 (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803C2EE0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x18043381C (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x18043336C (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
        HANDLE hFile,
        LARGE_INTEGER *a2,
        struct FILE_PLACEHOLDER_INFORMATION *a3,
        enum PLACEHOLDER_STATES *a4)
{
  signed int Error; // r9d
  LONG v8; // rax^4
  unsigned int v9; // r8d
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  _QWORD FileInformation[2]; // [rsp+28h] [rbp-50h] BYREF
  DWORD v13; // [rsp+38h] [rbp-40h]
  LONG v14; // [rsp+3Ch] [rbp-3Ch]

  Error = 0;
  if ( a2 )
  {
    a2->LowPart = 0;
    a2->HighPart = 0;
    a2[1].LowPart = 0;
    a2[1].HighPart = 0;
    a2[2].QuadPart = -1LL;
    a2[3].LowPart = 0;
  }
  else if ( !a3 )
  {
    return (unsigned int)Error;
  }
  if ( a3 )
    *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    memset_0(FileInformation, 0, 0x28uLL);
    if ( !GetFileInformationByHandleEx(hFile, FileBasicInfo, FileInformation, 0x28u) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    if ( GetFileSizeEx(hFile, &FileSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    v8 = v14;
    a2[1].LowPart = v13;
    a2[1].HighPart = v8;
    *a2 = (LARGE_INTEGER)FileInformation[0];
    a2[2] = FileSize;
  }
  if ( a3 )
  {
    FileSize.QuadPart = 0LL;
    if ( GetFileInformationByHandleEx(hFile, FileAttributeTagInfo, &FileSize, 8u)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      *(_DWORD *)a3 = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                        (Windows::Internal::FilePlaceholderHelper *)FileSize.LowPart,
                        FileSize.HighPart,
                        v9);
    }
  }
  return (unsigned int)Error;
}
