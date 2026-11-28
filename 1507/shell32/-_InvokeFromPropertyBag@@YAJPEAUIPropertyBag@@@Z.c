/*
 * XREFs of ?_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180348B64
 * Callers:
 *     ?_ThreadProc@CPostBootReminder@@CAKPEAX@Z @ 0x18014D940 (-_ThreadProc@CPostBootReminder@@CAKPEAX@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _InvokeFromPropertyBag(IPropertyBag *propBag)
{
  int Str; // esi
  LPVOID v4; // [rsp+38h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-C0h] BYREF
  GUID value; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR v7[264]; // [rsp+C8h] [rbp-40h] BYREF

  if ( PSPropertyBag_ReadGUID(propBag, L"Clsid", &value) < 0
    || (Str = SHExtCoCreateInstance(&value, 0LL, 0x401u, 2u, &GUID_000214e4_0000_0000_c000_000000000046, &v4), Str < 0) )
  {
    Str = PSPropertyBag_ReadStr(propBag, L"ShellExecute", v7, 260);
    if ( Str >= 0 )
    {
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = v7;
      pExecInfo.fMask = 1024;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
  }
  else
  {
    memset_0(&pExecInfo.fMask, 0, 0x34uLL);
    pExecInfo.lpVerb = (LPCWSTR)"open";
    pExecInfo.cbSize = 56;
    LODWORD(pExecInfo.lpDirectory) = 1;
    (*(void (__fastcall **)(LPVOID, SHELLEXECUTEINFOW *))(*(_QWORD *)v4 + 32LL))(v4, &pExecInfo);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)Str;
}
