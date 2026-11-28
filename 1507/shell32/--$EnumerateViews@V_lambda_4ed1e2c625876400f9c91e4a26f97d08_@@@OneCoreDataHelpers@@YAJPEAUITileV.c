/*
 * XREFs of ??$EnumerateViews@V_lambda_4ed1e2c625876400f9c91e4a26f97d08_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_4ed1e2c625876400f9c91e4a26f97d08_@@@Z @ 0x1805ABA0C
 * Callers:
 *     ??$EnumerateAllStartTiles@V_lambda_d5cbd1c35c5ca050fb1b4b8e26ab9ec8_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_d5cbd1c35c5ca050fb1b4b8e26ab9ec8_@@@Z @ 0x1805A9118 (--$EnumerateAllStartTiles@V_lambda_d5cbd1c35c5ca050fb1b4b8e26ab9ec8_@@@OneCoreDataHelpers@@YAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_4ab70721b20a39404642e35ed3652937_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_4ab70721b20a39404642e35ed3652937_@@@Z @ 0x1805AB8EC (--$EnumerateViews@V_lambda_4ab70721b20a39404642e35ed3652937_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     sub_1805AF004 @ 0x1805AF004 (sub_1805AF004.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_4ed1e2c625876400f9c91e4a26f97d08_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    while ( 1 )
    {
      v7 = v10;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v9) )
      {
LABEL_10:
        v4 = 0;
        goto LABEL_11;
      }
      v5 = v9;
      v6 = sub_1805AF004(a2, v9);
      v4 = v6;
      if ( v6 < 0
        || (v6 = OneCoreDataHelpers::EnumerateViews<_lambda_4ab70721b20a39404642e35ed3652937_>(v5, a2), v4 = v6, v6 < 0) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA4,
          (__int64)"shell\\inc\\onecoredatahelpers.h",
          (const char *)(unsigned int)v6);
      }
      if ( v4 < 0 )
        break;
      if ( v4 == 1 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
LABEL_11:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return (unsigned int)v4;
}
