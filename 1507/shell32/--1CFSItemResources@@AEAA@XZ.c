/*
 * XREFs of ??1CFSItemResources@@AEAA@XZ @ 0x1804113B8
 * Callers:
 *     ?Release@CFSItemResources@@UEAAKXZ @ 0x180414290 (-Release@CFSItemResources@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804129DC (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 */

void __fastcall CFSItemResources::~CFSItemResources(CFSItemResources *this)
{
  bool v1; // zf
  const FILETIME *v3; // rdx
  const FILETIME *v4; // r9
  const FILETIME *v5; // r8
  void *v6; // rcx
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 27) == 0;
  *(_QWORD *)this = &CFSItemResources::`vftable'{for `IShellItemResources'};
  *((_QWORD *)this + 1) = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 2) = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
  if ( v1 )
  {
    v3 = 0LL;
    if ( *((_DWORD *)this + 24) )
      v3 = (const FILETIME *)((char *)this + 72);
    v4 = 0LL;
    if ( *((_DWORD *)this + 25) )
      v4 = (const FILETIME *)((char *)this + 80);
    v5 = 0LL;
    if ( *((_DWORD *)this + 26) )
      v5 = (const FILETIME *)((char *)this + 88);
    if ( v3 || v4 || v5 )
      SetFileTime(*((HANDLE *)this + 4), v3, v5, v4);
  }
  CancelIoEx(*((HANDLE *)this + 4), 0LL);
  if ( *((_DWORD *)this + 27) )
  {
    v6 = (void *)*((_QWORD *)this + 4);
    FileInformation = 0LL;
    NtSetInformationFile(v6, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
    DeleteFileOrFolderAndCloseHandle((void **)this + 4, (const unsigned __int16 *)this + 56, *((_DWORD *)this + 12));
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 79);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 4);
}
