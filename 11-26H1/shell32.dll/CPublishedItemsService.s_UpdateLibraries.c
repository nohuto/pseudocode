/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CPublishedItemsService::s_UpdateLibraries(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // ebx
  __int64 v5; // r8
  IShellItem *psiLibrary; // [rsp+30h] [rbp-30h] BYREF
  struct IEnumShellItems *v8; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_PublishedItems_UpdateLibrariesThread_Start, a3, 1u, &ppv);
  }
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    ppv.Ptr = 0LL;
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv) >= 0 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(ULONGLONG, _QWORD, const GUID *, GUID *, struct IEnumShellItems **))(*(_QWORD *)ppv.Ptr + 24LL))(
             ppv.Ptr,
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             &v8) >= 0 )
      {
        for ( psiLibrary = 0LL;
              !(unsigned int)CContainerIterator::NextItem(v8, (struct IShellItem2 **)&psiLibrary);
              ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary) )
        {
          SHResolveLibrary(psiLibrary);
        }
        ((void (__fastcall *)(struct IEnumShellItems *))v8->lpVtbl->Release)(v8);
      }
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
    }
    if ( !v4 )
    {
      CoUninitialize();
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_PublishedItems_UpdateLibrariesThread_Stop, v5, 1u, &ppv);
  }
  return 0LL;
}
