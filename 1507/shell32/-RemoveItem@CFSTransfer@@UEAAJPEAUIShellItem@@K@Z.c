/*
 * XREFs of ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180414400
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18002DB84 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18002E4E8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18002E54C (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B7D58 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHDeleteFile @ 0x1801EB60C (SHDeleteFile.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x180412D60 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180415AB0 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z @ 0x180417844 (-_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180417E5C (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180418694 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A00C (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18041AB6C (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x1804E4958 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RemoveItem(CFSTransfer *this, struct IShellItem *a2, unsigned int a3)
{
  CFSTransfer *v3; // rbp
  int inited; // ebx
  CFSTransfer *v7; // rcx
  int FileSystemOrPlaceholderPath; // eax
  CFSTransfer *v9; // rcx
  CFSTransfer *v10; // rcx
  int v11; // eax
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF

  v3 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 3u, a3);
  if ( inited < 0 )
    goto LABEL_28;
  inited = -2147467259;
  if ( !IsFileSystemItem(a2) && !*((_BYTE *)this + 224) )
    goto LABEL_28;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v7, a2) )
    goto LABEL_28;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D, 0LL, 0);
    goto LABEL_28;
  }
  while ( IsFolderNotStreamItem(a2) )
  {
    inited = CFSTransfer::_RemoveDirectory(v9, pszFile);
    if ( inited >= 0 )
      goto LABEL_21;
    if ( !CFSTransfer::_GetReparsePointTag(v10, a2) && inited != -2147024891 && inited != -2147024864 )
    {
      *((_DWORD *)this + 18) = 1;
      inited = 2555907;
    }
LABEL_14:
    if ( inited < 0 )
    {
      v11 = CFSTransfer::_HandleBaseApiErrorsSrc(v3, inited, 0x10000u, 0LL);
      if ( v11 != 2555907 )
        inited = v11;
      if ( inited < 0 )
        inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, inited, 0LL, 0);
    }
    if ( inited != 2555908 )
      goto LABEL_22;
  }
  CFSTransfer::_GetReparsePointTag(v9, a2);
  if ( !(unsigned int)SHDeleteFile(pszFile) )
  {
    inited = ResultFromKnownLastError();
    goto LABEL_14;
  }
LABEL_21:
  inited = 2555912;
LABEL_22:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_28:
  CFSTransfer::_ClearTransferInfo(v3);
  return (unsigned int)inited;
}
