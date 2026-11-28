/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x180218680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DeleteItemsInDataObject @ 0x18020B1AC (DeleteItemsInDataObject.c)
 */

__int64 __fastcall DeleteItemsThreadProc(LPVOID a1)
{
  IStream *v2; // rcx
  IUnknown *v3; // r8
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DefCM_DeleteItemsThread_Start);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v2 = (IStream *)*((_QWORD *)a1 + 1);
    v3 = 0LL;
    *(_QWORD *)SecuritySet = 0LL;
    if ( v2 )
    {
      CoGetInterfaceAndReleaseStream(v2, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)SecuritySet);
      v3 = *(IUnknown **)SecuritySet;
    }
    DeleteItemsInDataObject(*((_QWORD *)a1 + 2), *((_DWORD *)a1 + 6), v3, (struct IDataObject *)ppv);
    if ( *(_QWORD *)SecuritySet )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DefCM_DeleteItemsThread_Stop);
  return 0LL;
}
