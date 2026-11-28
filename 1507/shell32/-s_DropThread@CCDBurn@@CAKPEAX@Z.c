/*
 * XREFs of ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x180200330
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F712C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x1801F8EC0 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 */

__int64 __fastcall CCDBurn::s_DropThread(char *a1)
{
  struct IDataObject *v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_DropThread_Start);
  v3 = 0LL;
  if ( *((_QWORD *)a1 + 1)
    && (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 8),
              &GUID_0000010e_0000_0000_c000_000000000046,
              (void **)&v3,
              1) >= 0 )
  {
    CCDBurn::_DoDrop(*(CCDBurn **)a1, v3, *((_DWORD *)a1 + 4));
    ((void (__fastcall *)(struct IDataObject *))v3->lpVtbl->Release)(v3);
  }
  CCDBurn::_FreeDropParams((CCDBurn **)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_DropThread_Stop);
  return 0LL;
}
