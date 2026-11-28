/*
 * XREFs of ?GetCount@CFSFolderPropertyStore@@UEAAJPEAK@Z @ 0x180479740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolderPropertyStore::GetCount(CFSFolderPropertyStore *this, unsigned int *a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileFolderInnateStore_GetCount_Start);
  if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 4) + 32LL))(
         *((_QWORD *)this + 4),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 40LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileFolderInnateStore_GetCount_Stop);
  return 0LL;
}
