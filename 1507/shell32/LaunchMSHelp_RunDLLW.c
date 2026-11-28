/*
 * XREFs of LaunchMSHelp_RunDLLW @ 0x1801EDA30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall LaunchMSHelp_RunDLLW(__int64 a1, __int64 a2, const OLECHAR *a3)
{
  BSTR v4; // rax
  OLECHAR *v5; // rsi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 1u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, (LPVOID *)SecuritySet) >= 0 )
    {
      v4 = SysAllocString(a3);
      v5 = v4;
      if ( v4 )
      {
        (*(void (__fastcall **)(_QWORD, BSTR))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, v4);
        SysFreeString(v5);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoUninitialize();
  }
}
