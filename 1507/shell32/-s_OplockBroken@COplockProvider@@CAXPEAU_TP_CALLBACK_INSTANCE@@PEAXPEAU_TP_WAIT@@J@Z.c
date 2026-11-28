/*
 * XREFs of ?s_OplockBroken@COplockProvider@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180510370
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Process@COplockProvider@@AEAAXXZ @ 0x1805101FC (-_Process@COplockProvider@@AEAAXXZ.c)
 */

void __fastcall COplockProvider::s_OplockBroken(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_WAIT a3)
{
  int v4; // ebx
  volatile int *v5; // rdx
  __int64 v6; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellOplocks_Broken_Info);
  v4 = (*(__int64 (__fastcall **)(char *, char *, PTP_WAIT))(*(_QWORD *)a2 + 8LL))(a2, a2, a3);
  COplockProvider::_Process((COplockProvider *)a2);
  if ( v4 == 1 )
  {
    Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a2 + 36), v5);
  }
  else
  {
    v6 = *(_QWORD *)a2;
    a2[228] = 1;
    (*(void (__fastcall **)(char *))(v6 + 16))(a2);
  }
}
