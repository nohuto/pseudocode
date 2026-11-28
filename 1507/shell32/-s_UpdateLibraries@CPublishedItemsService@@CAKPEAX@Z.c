/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180346050
 * Callers:
 *     <none>
 * Callees:
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x180345CD8 (-NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdateLibraries(void *a1)
{
  HRESULT v1; // esi
  BOOL v3[2]; // [rsp+30h] [rbp-28h] BYREF
  IShellItem *psiLibrary; // [rsp+38h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0xEu, (__int64)&WPP_233039298a162bf3ab717bda22157054_Traceguids);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PublishedItems_UpdateLibrariesThread_Start);
  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)SecuritySet) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             v3) >= 0 )
      {
        while ( !(unsigned int)CContainerIterator::NextItem(
                                 *(struct IEnumShellItems **)v3,
                                 (struct IShellItem2 **)&psiLibrary) )
        {
          SHResolveLibrary(psiLibrary);
          ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 16LL))(*(_QWORD *)v3);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    if ( !v1 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PublishedItems_UpdateLibrariesThread_Stop);
  return 0LL;
}
