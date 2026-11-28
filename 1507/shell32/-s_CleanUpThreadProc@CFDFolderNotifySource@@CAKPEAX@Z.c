/*
 * XREFs of ?s_CleanUpThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x180368CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_CleanUpThreadProc(void *a1)
{
  unsigned int v1; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (unsigned int)a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_CleanUpThread_Start);
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    if ( CoCreateInstance(
           &CLSID_PublicationServices,
           0LL,
           1u,
           &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
           (LPVOID *)SecuritySet) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 32LL))(*(_QWORD *)SecuritySet, v1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_CleanUpThread_Stop);
  return 0LL;
}
