/*
 * XREFs of ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x18050EE94
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x18050EBA8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 *     ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x18050EDA8 (-_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall _FreeMonikers(struct IMoniker **a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rdi
  struct IMoniker *v5; // r14

  for ( i = 0LL; i < a2; ++i )
  {
    v5 = a1[i];
    if ( v5 )
      ((void (__fastcall *)(struct IMoniker *))v5->lpVtbl->Release)(a1[i]);
  }
  LocalFree(a1);
}
