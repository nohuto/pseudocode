/*
 * XREFs of ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804146B0
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804180F0 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180480658 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateWriteCloseFile @ 0x1801EB4C0 (CreateWriteCloseFile.c)
 *     SHDeleteFilePidl @ 0x1801EB6C8 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x1801EB910 (SHMoveFile.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x180412A58 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ResolveShortNameCollisions(char *a1, PCWSTR pszMore, const struct _WIN32_FIND_DATAW *a3)
{
  WCHAR *cAlternateFileName; // rsi
  LONG v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  LONG v10; // r8d
  WCHAR dwItem1[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR TempFileName[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR pszPath[264]; // [rsp+440h] [rbp+340h] BYREF

  cAlternateFileName = a3->cAlternateFileName;
  if ( lstrcmpiW(pszMore, a3->cAlternateFileName)
    || !lstrcmpiW(cAlternateFileName, a3->cFileName)
    || (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0
    || PathCchAppend(pszPath, 0x104uLL, pszMore) < 0
    || (int)StringCchCopyW((char *)dwItem1, 260LL, a1) < 0
    || PathCchAppend(dwItem1, 0x104uLL, a3->cFileName) < 0 )
  {
    return 0LL;
  }
  GetTempFileNameW((LPCWSTR)a1, &c_szNULL, 1u, TempFileName);
  v7 = 1;
  if ( (a3->dwFileAttributes & 0x10) != 0 )
    v7 = 0x20000;
  if ( !(unsigned int)SHMoveFile(dwItem1, TempFileName, v7) )
    return 0LL;
  v9 = CreateWriteCloseFile(v8, pszPath);
  v10 = v7;
  if ( !v9 )
  {
LABEL_11:
    SHMoveFile(TempFileName, dwItem1, v10);
    return 0LL;
  }
  if ( !(unsigned int)SHMoveFile(TempFileName, dwItem1, v7) )
  {
    DeleteFileWithRetry(pszPath);
    v10 = v7;
    goto LABEL_11;
  }
  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
  SHDeleteFilePidl(pszPath);
  return 1LL;
}
