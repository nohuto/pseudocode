/*
 * XREFs of ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180418694
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180413650 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180413BD0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180413FA0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180414400 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180015C8C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18002E4E8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B7D58 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180413084 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804175D0 (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     IShellItem_GetUInt64 @ 0x1804FD3A0 (IShellItem_GetUInt64.c)
 */

__int64 __fastcall CFSTransfer::_InitTransferInfoSrc(
        CFSTransfer *this,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5)
{
  struct IShellItem **v5; // rdi
  CFSTransfer *v8; // rcx
  __int64 v9; // rdx
  DWORD nFileSizeLow; // ecx
  DWORD nFileSizeHigh; // edx
  struct IShellItem *v12; // rcx
  struct IShellItem **v13; // rsi
  HRESULT FileSystemOrPlaceholderPath; // edi
  __int64 v16; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+30h] [rbp-288h] BYREF

  v5 = (struct IShellItem **)((char *)this + 200);
  *((_DWORD *)this + 41) = a5;
  *((_DWORD *)this + 40) = a4;
  IUnknown_Set((IUnknown **)this + 25, a2);
  if ( (unsigned int)CFSTransfer::_GetFindDataForTransfer(v8, *v5, &v17)
    && (v17.dwFileAttributes = IsFolderNotStreamItem(*v5) != 0 ? 16 : 128, (int)IShellItem_GetUInt64(*v5, v9, &v16) >= 0) )
  {
    nFileSizeLow = v16;
    nFileSizeHigh = HIDWORD(v16);
    v17.nFileSizeHigh = HIDWORD(v16);
    v17.nFileSizeLow = v16;
  }
  else
  {
    nFileSizeLow = v17.nFileSizeLow;
    nFileSizeHigh = v17.nFileSizeHigh;
  }
  LODWORD(v16) = nFileSizeLow;
  v12 = *v5;
  *((_DWORD *)this + 54) = v17.dwFileAttributes;
  HIDWORD(v16) = nFileSizeHigh;
  *((_QWORD *)this + 28) = v16;
  v13 = (struct IShellItem **)((char *)this + 240);
  *((_BYTE *)this + 232) = IShellItem_IsFilePlaceholder(v12);
  IUnknown_Set((IUnknown **)this + 30, a3);
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(*v5, (unsigned __int16 **)this + 26);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    if ( *((_DWORD *)this + 42) )
    {
      FileSystemOrPlaceholderPath = SHStrDupW(*((LPCWSTR *)this + 26), (LPWSTR *)this + 31);
      if ( FileSystemOrPlaceholderPath >= 0 )
        PathRemoveFileSpecW(*((LPWSTR *)this + 31));
    }
    else if ( *v13 )
    {
      GetTargetFileSystemPath(*v13, (unsigned __int16 **)this + 31);
    }
  }
  return (unsigned int)FileSystemOrPlaceholderPath;
}
