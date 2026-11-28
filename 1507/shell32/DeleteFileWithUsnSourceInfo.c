/*
 * XREFs of DeleteFileWithUsnSourceInfo @ 0x1805818E8
 * Callers:
 *     ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BF0D0 (-_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     CreateFileW_0 @ 0x18015759C (CreateFileW_0.c)
 *     SetFileInformationByHandle_0 @ 0x180158C92 (SetFileInformationByHandle_0.c)
 *     SetUsnSourceInfo @ 0x180581E10 (SetUsnSourceInfo.c)
 */

__int64 __fastcall DeleteFileWithUsnSourceInfo(const WCHAR *a1, int a2, unsigned int a3)
{
  void *v4; // rdi
  signed int LastError; // eax
  int Error; // ebx
  int FileInformation; // [rsp+58h] [rbp+10h] BYREF
  HANDLE FileW_0; // [rsp+68h] [rbp+20h] BYREF

  FileInformation = a2;
  FileW_0 = CreateFileW_0(a1, 0x10000u, 0, 0LL, 3u, 0x2200000u, 0LL);
  v4 = FileW_0;
  if ( FileW_0 == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    Error = 0;
  }
  if ( Error >= 0 )
  {
    LOBYTE(FileInformation) = 1;
    Error = SetUsnSourceInfo(v4, a3);
    if ( Error >= 0 )
    {
      if ( SetFileInformationByHandle_0(v4, FileDispositionInfo, &FileInformation, 1u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&FileW_0);
  return (unsigned int)Error;
}
