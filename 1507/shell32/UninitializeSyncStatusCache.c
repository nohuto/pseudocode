/*
 * XREFs of UninitializeSyncStatusCache @ 0x180151F54
 * Callers:
 *     SHDesktopMessageLoop @ 0x180132B80 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

void UninitializeSyncStatusCache()
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_180717DE8 = 1;
  if ( qword_180715570 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180715570 + 8) + 48LL))(qword_180715570 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180715570 + 16LL))(qword_180715570);
    qword_180715570 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SyncIntegration_Manager_Release);
}
