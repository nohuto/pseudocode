/*
 * XREFs of CreateFileWithUsnSourceInfo @ 0x180581680
 * Callers:
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432EBC (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x1804758E8 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 *     SetPlaceholderReparsePointAndAttributes @ 0x180581C48 (SetPlaceholderReparsePointAndAttributes.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateFileW_0 @ 0x18015759C (CreateFileW_0.c)
 *     SetFileInformationByHandle_0 @ 0x180158C92 (SetFileInformationByHandle_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180581568 (-SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?_GetPrimaryStreamPath@?A0xb1156112@@YAJPEBGPEAPEAGPEAPEBG@Z @ 0x1805815A8 (-_GetPrimaryStreamPath@-A0xb1156112@@YAJPEBGPEAPEAGPEAPEBG@Z.c)
 *     SetFileAttributesWithUsnSourceInfo @ 0x180581AD4 (SetFileAttributesWithUsnSourceInfo.c)
 *     SetPlaceholderReparsePointAndAttributes @ 0x180581C48 (SetPlaceholderReparsePointAndAttributes.c)
 *     SetUsnSourceInfo @ 0x180581E10 (SetUsnSourceInfo.c)
 */

__int64 __fastcall CreateFileWithUsnSourceInfo(
        wchar_t *Str,
        DWORD dwDesiredAccess,
        DWORD a3,
        _SECURITY_ATTRIBUTES *a4,
        int a5,
        DWORD dwFlagsAndAttributes,
        int a7,
        char a8,
        unsigned int a9,
        _QWORD *a10)
{
  DWORD dwCreationDisposition; // r15d
  HANDLE FileW_0; // rax
  int v14; // ebx
  int v15; // edi
  HANDLE v16; // rax
  __int64 v17; // rdx
  const unsigned __int16 **v18; // r9
  __int64 v19; // r8
  HANDLE v20; // rax
  __int64 v21; // r8
  HANDLE v22; // rsi
  HANDLE hFile; // [rsp+40h] [rbp-61h] BYREF
  DWORD dwShareMode; // [rsp+48h] [rbp-59h]
  DWORD dwDesiredAccessa; // [rsp+4Ch] [rbp-55h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+50h] [rbp-51h]
  unsigned __int16 *v28; // [rsp+58h] [rbp-49h] BYREF
  _QWORD *v29; // [rsp+60h] [rbp-41h]
  __int64 FileInformation; // [rsp+68h] [rbp-39h] BYREF
  __int64 v31; // [rsp+70h] [rbp-31h]
  __int64 v32; // [rsp+78h] [rbp-29h]

  dwCreationDisposition = a5 & 0x7FFFFFFF;
  hFile = 0LL;
  *a10 = -1LL;
  v29 = a10;
  lpSecurityAttributes = a4;
  dwShareMode = a3;
  dwDesiredAccessa = dwDesiredAccess;
  FileW_0 = CreateFileW_0(Str, dwDesiredAccess, a3, a4, a5 & 0x7FFFFFFF, dwFlagsAndAttributes, 0LL);
  v14 = SuccessResultFromWin32Handle(FileW_0, &hFile);
  v15 = v14;
  if ( v14 == -2147022976 )
  {
    if ( (dwFlagsAndAttributes & 0x200000) != 0 )
      goto LABEL_22;
    if ( dwCreationDisposition == 1 )
    {
      v14 = -2147024816;
    }
    else
    {
      if ( dwCreationDisposition != 2 && dwCreationDisposition != 5
        || (int)SetPlaceholderReparsePointAndAttributes(Str, 0LL) < 0 )
      {
        goto LABEL_22;
      }
      v16 = CreateFileW_0(
              Str,
              dwDesiredAccess,
              dwShareMode,
              lpSecurityAttributes,
              dwCreationDisposition,
              dwFlagsAndAttributes,
              0LL);
      v14 = SuccessResultFromWin32Handle(v16, &hFile);
      v15 = v14;
      if ( v14 < 0 )
      {
        LOBYTE(v17) = 1;
        SetPlaceholderReparsePointAndAttributes(Str, v17);
      }
    }
  }
  if ( v14 == -2147024891 )
  {
    if ( (a8 & 1) == 0 )
      goto LABEL_22;
    FileInformation = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
    v31 = -1LL;
    v32 = -1LL;
    if ( (int)`anonymous namespace'::_GetPrimaryStreamPath(Str, (unsigned __int16 *)&FileInformation, &v28, v18) >= 0
      && (int)SetFileAttributesWithUsnSourceInfo(v28, 0LL, v19, a9) >= 0 )
    {
      v20 = CreateFileW_0(
              Str,
              dwDesiredAccessa,
              dwShareMode,
              lpSecurityAttributes,
              dwCreationDisposition,
              dwFlagsAndAttributes,
              0LL);
      v14 = SuccessResultFromWin32Handle(v20, &hFile);
      v15 = v14;
      SetFileAttributesWithUsnSourceInfo(v28, 1LL, v21, a9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
  }
  if ( v14 >= 0 )
  {
    v22 = hFile;
    if ( (a8 & 2) != 0 )
    {
      memset_0(&FileInformation, 0, 0x28uLL);
      v32 = -1LL;
      if ( (int)SetUsnSourceInfo(v22, a9) >= 0
        && !SetFileInformationByHandle_0(v22, FileBasicInfo, &FileInformation, 0x28u) )
      {
        ResultFromKnownLastError();
      }
    }
    hFile = 0LL;
    *v29 = v22;
  }
LABEL_22:
  if ( v15 >= 0 )
    v15 = a5 < 0 ? v15 : 0;
  if ( v14 >= 0 )
    v14 = v15;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)v14;
}
