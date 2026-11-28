/*
 * XREFs of ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x180296370
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180297B28 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 */

__int64 __fastcall MakeConnectionThreadProc(IStream *a1)
{
  LPVOID ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DrvX_MakeConnectionThread_Start);
  if ( CoGetInterfaceAndReleaseStream(a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    _MakeConnection((struct IDataObject *)ppv, 1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DrvX_MakeConnectionThread_Stop);
  return 0LL;
}
