/*
 * XREFs of ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180267E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@$$QEAK3@Z @ 0x180267F34 (--$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@$$QEAK3@Z.c)
 */

__int64 __fastcall CDrivesViewCallback::_CanOpenSystemSettings(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+34h] [rbp-Ch] BYREF
  int v10; // [rsp+38h] [rbp-8h] BYREF
  __int16 v11; // [rsp+3Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v13; // [rsp+68h] [rbp+28h] BYREF

  v13 = 0;
  v8 = 546;
  v9 = 32;
  v10 = 0;
  v11 = 1280;
  v5 = wil::test_token_membership_nothrow<unsigned long,unsigned long>(
         (unsigned int)&v13,
         (_DWORD)a2,
         (unsigned int)&v10,
         (unsigned int)&v9,
         (__int64)&v8);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SystemSettingsHelpers.h",
      (const char *)(unsigned int)v5);
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) == 1 || v13 )
    v6 = 2;
  else
    v6 = 0;
  *a4 = v6;
  return 0LL;
}
