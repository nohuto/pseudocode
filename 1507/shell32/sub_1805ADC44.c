/*
 * XREFs of sub_1805ADC44 @ 0x1805ADC44
 * Callers:
 *     sub_1805AEDAC @ 0x1805AEDAC (sub_1805AEDAC.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$DuplicateAppIdInDesktopApps@AEAPEBGAEAU_GUID@@AEAU1@@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXAEAPEBGAEAU_GUID@@1@Z @ 0x1805A8A2C (--$DuplicateAppIdInDesktopApps@AEAPEBGAEAU_GUID@@AEAU1@@TAR_ConsistencyCheck@AppResolverTelemetr.c)
 */

__int64 __fastcall sub_1805ADC44(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  int v6; // eax
  unsigned int v7; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+28h] [rbp-40h] BYREF
  __int128 v11; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *a3;
  *(_QWORD *)SecuritySet = a2;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 32))(a3, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(a1[1] + 88) + 48LL))(
           *(_QWORD *)(a1[1] + 88),
           a2,
           &v10) < 0
      || (_QWORD)v11 == (_QWORD)v10 && *((_QWORD *)&v11 + 1) == *((_QWORD *)&v10 + 1) )
    {
      return 0LL;
    }
    else
    {
      AppResolverTelemetry::TAR_ConsistencyCheck::DuplicateAppIdInDesktopApps<unsigned short const * &,_GUID &,_GUID &>(
        *a1,
        (__int64)SecuritySet,
        &v11,
        &v10);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x114,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
