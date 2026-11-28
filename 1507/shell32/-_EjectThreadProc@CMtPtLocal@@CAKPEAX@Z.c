/*
 * XREFs of ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x180352C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ??_GEjectParams@@QEAAPEAXI@Z @ 0x18035063C (--_GEjectParams@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_EjectThreadProc(CMountPoint **a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MountPointLocal_EjectThread_Start);
  (*(void (__fastcall **)(CMountPoint *, CMountPoint *))(*(_QWORD *)*a1 + 264LL))(*a1, a1[1]);
  EjectParams::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MountPointLocal_EjectThread_Stop);
  return 0LL;
}
