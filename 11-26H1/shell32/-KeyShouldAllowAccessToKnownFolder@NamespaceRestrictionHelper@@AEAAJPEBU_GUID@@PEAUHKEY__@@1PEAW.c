/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180325250
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180291924 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802E6C8C (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1803265B0 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        struct _GUID *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // eax
  bool *v12; // rbx
  __int64 v13; // rcx
  char v14[8]; // [rsp+30h] [rbp-40h] BYREF
  const GUID *v15; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+44h] [rbp-2Ch]
  const GUID *v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  bool v21[4]; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+5Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v21[2] = 0;
  v21[3] = 0;
  *(_DWORD *)a5 = 0;
  v21[0] = 0;
  v21[1] = 0;
  v8 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, &v21[2], v21);
  if ( v8 < 0 )
  {
    v9 = 798LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( a4 )
  {
    v8 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, &v21[3], &v21[1]);
    if ( v8 < 0 )
    {
      v9 = 801LL;
      goto LABEL_3;
    }
  }
  if ( v21[0] || v21[1] )
  {
    if ( !v21[2] || (v11 = 2, v21[3]) )
      v11 = 1;
    *(_DWORD *)a5 = v11;
  }
  if ( *(_DWORD *)a5 != 2 )
  {
    v16 = 1;
    v15 = &FOLDERID_ComputerFolder;
    v12 = (bool *)&v15;
    v17 = 2;
    v18 = &FOLDERID_NetworkFolder;
    v19 = 4;
    v20 = 8;
    while ( v12 != v21 )
    {
      if ( _(a2, *(_QWORD **)v12) )
      {
        v14[0] = 0;
        v22 = 0;
        if ( (int)wil::wnf_query_nothrow<unsigned long>(v13, v14, &v22) >= 0
          && v14[0]
          && (v22 & *((_DWORD *)v12 + 2)) != 0
          && ((*((_DWORD *)v12 + 3) | *((_DWORD *)v12 + 2)) & v22) != 0 )
        {
          *(_DWORD *)a5 = 2;
        }
        return 0LL;
      }
      v12 += 16;
    }
  }
  return 0LL;
}
