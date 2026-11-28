/*
 * XREFs of ??$EnumerateViews@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@Z @ 0x1805BCD24
 * Callers:
 *     ?FindLastGroupInView@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BE5E0 (-FindLastGroupInView@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1805BD5CC @ 0x1805BD5CC (sub_1805BD5CC.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    while ( 1 )
    {
      v6 = v11;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v10) )
      {
LABEL_7:
        v5 = 0;
        goto LABEL_8;
      }
      v7 = sub_1805BD5CC(a2, v10);
      v5 = v7;
      if ( v7 < 0 )
        break;
      if ( v7 == 1 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"Shell\\inc\\OneCoreDataHelpers.h",
      (const char *)(unsigned int)v7);
LABEL_8:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"Shell\\inc\\OneCoreDataHelpers.h",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return v5;
}
