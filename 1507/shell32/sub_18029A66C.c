/*
 * XREFs of sub_18029A66C @ 0x18029A66C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18029B020 (-Run@-$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299EB0 (--$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIDataObject@@@WRL@Micr.c)
 */

__int64 __fastcall sub_18029A66C(__int64 a1)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  int v4; // eax
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_448aee3b_dc65_4af6_bf5f_dce86d62b6c7,
               0LL,
               4u,
               &GUID_b0371994_3fa6_4ab5_bd72_b3479fe90894,
               (LPVOID *)&pUnk);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    v7 = 0LL;
    v4 = Microsoft::WRL::AgileRef::As<IDataObject>((__int64 *)a1, &v7);
    v3 = v4;
    if ( v4 >= 0
      && (v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, __int64))pUnk->lpVtbl[1].QueryInterface)(
                 pUnk,
                 v7,
                 *(_QWORD *)(a1 + 8),
                 *(unsigned int *)(a1 + 24),
                 a1 + 28),
          v3 = v4,
          v4 >= 0) )
    {
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x19E,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
  return v3;
}
