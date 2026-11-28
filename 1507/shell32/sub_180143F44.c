/*
 * XREFs of sub_180143F44 @ 0x180143F44
 * Callers:
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x1801417B8 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_180143F44(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
    return 0LL;
  v7 = a3;
  LOWORD(SecuritySet) = 31;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, BOOL *))(*(_QWORD *)a1 + 48LL))(a1, a2, &SecuritySet);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DA,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v3,
      SecuritySet);
  return v4;
}
