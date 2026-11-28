/*
 * XREFs of ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180244794
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18008339C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1800F2BCC (--0RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180100B64 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802400F8 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char AppCustomizedMenuMap::_IsActionInDefaultTools()
{
  __int64 v0; // rbx
  char v1; // di
  __int64 v2; // r9
  const char *v3; // r9
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v0 = 0LL;
  v1 = 0;
  Windows::Data::Input::RadialControllerActions::RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v5);
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=((__int64)v5, v2 + 72);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7A8,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v3);
    v0 = 0LL;
    v1 = 0;
  }
  while ( (unsigned int)v0 < (unsigned __int64)((__int64)(v5[1] - v5[0]) >> 2) )
  {
    if ( *(_DWORD *)(v5[0] + 4 * v0) == 8 )
    {
      v1 = 1;
      break;
    }
    v0 = (unsigned int)(v0 + 1);
  }
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v5);
  return v1;
}
