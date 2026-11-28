/*
 * XREFs of CPCSettings_CreateInstance @ 0x1800FBD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800FBBA8 (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShell.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder>(&v7);
    if ( v5 >= 0 )
      v5 = (**v7)(v7, a2, a3);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v5;
}
