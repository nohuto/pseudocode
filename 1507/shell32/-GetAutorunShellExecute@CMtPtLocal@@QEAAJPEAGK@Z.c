/*
 * XREFs of ?GetAutorunShellExecute@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180350EE0
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1802D5ED0 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunShellExecute(CMtPtLocal *this, unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)this;
  v4 = 520;
  return (*(unsigned int (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, const WCHAR *, unsigned __int16 *, int *))(v2 + 88))(
           this,
           L"shell\\AutoRun",
           L"ShellExecute",
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
