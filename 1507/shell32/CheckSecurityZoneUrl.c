/*
 * XREFs of CheckSecurityZoneUrl @ 0x1804E4F14
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x18027AAF4 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180289638 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804D2DC0 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x1804E4D70 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 */

__int64 __fastcall CheckSecurityZoneUrl(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        struct ISecurityZoneChecker *a6)
{
  struct ISecurityZoneChecker **v10; // rcx
  int SecurityZoneChecker; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  a6 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a6);
  SecurityZoneChecker = _GetSecurityZoneChecker(v10, &a6);
  v12 = SecurityZoneChecker;
  if ( SecurityZoneChecker >= 0 )
  {
    SecurityZoneChecker = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)a6 + 24LL))(
                            a6,
                            a1,
                            a2,
                            a3,
                            a4,
                            a5,
                            0LL);
    v12 = SecurityZoneChecker;
    if ( SecurityZoneChecker >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 52LL;
  }
  else
  {
    v13 = 51LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\lib\\securityzonehelpers.cpp",
    (const char *)(unsigned int)SecurityZoneChecker);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a6);
  return v12;
}
