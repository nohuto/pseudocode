/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x1800AAF68
 * Callers:
 *     j_??1AutoProviderRegistrar@@QEAA@XZ @ 0x1801781E0 (j_--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     sub_1800AB2A0 @ 0x1800AB2A0 (sub_1800AB2A0.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch == (LPWSTR)sub_1800AB2A0 )
      sub_1800AB2A0(this);
    else
      ((void (__fastcall *)(LPWSTR))g_ProviderRegistrationMicrosoft_Windows_Deplorch)(g_ProviderRegistrationMicrosoft_Windows_Deplorch);
  }
}
