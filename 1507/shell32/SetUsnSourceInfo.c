/*
 * XREFs of SetUsnSourceInfo @ 0x180581E10
 * Callers:
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180433A8C (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x1804758E8 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 *     ??$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@?A0xb1156112@@YAJPEAXPEAU_FILE_RENAME_INFO@@KK@Z @ 0x18058150C (--$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@-A0xb1156112@@YAJPEAXPEAU_FILE_RE.c)
 *     CreateFileWithUsnSourceInfo @ 0x180581680 (CreateFileWithUsnSourceInfo.c)
 *     DeleteFileWithUsnSourceInfo @ 0x1805818E8 (DeleteFileWithUsnSourceInfo.c)
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x180581B78 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 *     SetPlaceholderReparsePointByHandle @ 0x180581CF4 (SetPlaceholderReparsePointByHandle.c)
 *     SetUsnSourceInfoOnStream @ 0x180581E6C (SetUsnSourceInfoOnStream.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     DeviceIoControl_0 @ 0x180157B06 (DeviceIoControl_0.c)
 */

__int64 __fastcall SetUsnSourceInfo(void *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-18h]
  DWORD v7; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = a2;
    v5 = 0LL;
    v6 = 0LL;
    if ( !DeviceIoControl_0(a1, 0x900FCu, &v4, 0x18u, 0LL, 0, &v7, 0LL) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
