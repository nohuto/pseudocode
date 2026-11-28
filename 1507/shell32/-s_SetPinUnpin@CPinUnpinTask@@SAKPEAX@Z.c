/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x1804CD2A0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1801135FC (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SetLibraryPinStateOnItem @ 0x1804D640C (SetLibraryPinStateOnItem.c)
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPCITEMIDLIST *a1)
{
  HRESULT v2; // eax
  __int64 v3; // rdx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_SetPinUnpinThread_Start);
  v2 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v3 = 0LL;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = *((_DWORD *)a1 + 2) == 0;
    SetLibraryPinStateOnItem(ppv, v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CPinUnpinTask::`scalar deleting destructor'((LPVOID *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_SetPinUnpinThread_Stop);
  return 0LL;
}
