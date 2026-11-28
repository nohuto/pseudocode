/*
 * XREFs of ?EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@@Z @ 0x1800BB474
 * Callers:
 *     ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BB810 (-GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_6cc4297820e8688b78384d292d23f7aa_@@@wil@@YAJ$$QEAV_lambda_6cc4297820e8688b78384d292d23f7aa_@@@Z @ 0x1800B600C (--$ResultFromException@V_lambda_6cc4297820e8688b78384d292d23f7aa_@@@wil@@YAJ$$QEAV_lambda_6cc429.c)
 */

__int64 __fastcall CDisplayDataSingleton::EnumResolutions(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // esi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v8; // [rsp+30h] [rbp-50h] BYREF
  _DWORD *v9; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v8 = a3;
  v9 = a2;
  *a2 = -1;
  v8[1] = *v8;
  v3 = dword_18037173C;
  if ( !qword_180371788 )
  {
    v4 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, __int64, __int64 *, int *))(*(_QWORD *)qword_180371708
                                                                                             + 264LL))(
           qword_180371708,
           (unsigned int)dword_18037173C,
           2LL,
           &qword_180371788,
           &dword_180371790);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2837LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  v11[0] = 0LL;
  v11[1] = 0LL;
  (*(void (__fastcall **)(struct CDisplayData *, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)qword_180371708 + 160LL))(
    qword_180371708,
    v3,
    v11,
    0LL);
  v10[0] = &g_DisplayDataSingleton;
  v10[1] = &v8;
  v10[2] = v11;
  v10[3] = &v9;
  v4 = wil::ResultFromException<_lambda_6cc4297820e8688b78384d292d23f7aa_>((__int64)v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2863LL;
    goto LABEL_4;
  }
  return 0LL;
}
