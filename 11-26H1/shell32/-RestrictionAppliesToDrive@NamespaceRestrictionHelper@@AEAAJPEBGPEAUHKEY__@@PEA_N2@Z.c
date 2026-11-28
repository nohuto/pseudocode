/*
 * XREFs of ?RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z @ 0x180326518
 * Callers:
 *     ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180325150 (-KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRes.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToDrive(
        NamespaceRestrictionHelper *this,
        const unsigned __int16 *a2,
        HKEY a3,
        bool *a4,
        bool *a5)
{
  LSTATUS DWORD; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0;
  v9 = 0;
  *a5 = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, a2, &v9);
  v7 = DWORD;
  if ( DWORD >= 0 )
  {
    *a4 = v9 != 0;
    *a5 = 1;
    return 0LL;
  }
  if ( DWORD == -2147024894 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30F,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)DWORD);
  return v7;
}
