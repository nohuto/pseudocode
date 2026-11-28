/*
 * XREFs of ?GetAt@CFSFolderPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1804795B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolderPropertyStore::GetAt(
        CFSFolderPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int v6; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileFolderInnateStore_GetAt_Start);
  a3->pid = 0;
  a3->fmtid = GUID_NULL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 4) + 32LL))(
         *((_QWORD *)this + 4),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v8 + 48LL))(v8, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileFolderInnateStore_GetAt_Stop);
  return (unsigned int)v6;
}
