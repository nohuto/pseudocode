/*
 * XREFs of ??$EnumerateViews@V_lambda_55ac003ba455474f88ec323f850356b8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_55ac003ba455474f88ec323f850356b8_@@@Z @ 0x1805ABB4C
 * Callers:
 *     ??$EnumerateViews@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@Z @ 0x1805AB428 (--$EnumerateViews@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1805ADE18 @ 0x1805ADE18 (sub_1805ADE18.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_55ac003ba455474f88ec323f850356b8_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v5 = v9;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v8) )
      {
LABEL_7:
        v4 = 0;
        goto LABEL_8;
      }
      v6 = sub_1805ADE18(a2, v8);
      v4 = v6;
      if ( v6 < 0 )
        break;
      if ( v6 == 1 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)v4);
LABEL_8:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v4;
}
