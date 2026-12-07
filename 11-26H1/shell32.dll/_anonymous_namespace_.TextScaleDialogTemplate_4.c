/*
 * XREFs of _anonymous_namespace_::TextScaleDialogTemplate_4
 * Callers:
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ScaleDialogTemplate_4
 */

__int64 __fastcall anonymous_namespace_::TextScaleDialogTemplate_4(HMODULE a1, __int64 a2, __int64 *a3)
{
  void *v5; // rdx
  unsigned int v6; // r8d
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScaleFactor", &v10) < 0
    || (v6 = v10, v10 - 101 > 0x7C) )
  {
    v6 = 100;
  }
  v7 = anonymous_namespace_::ScaleDialogTemplate_4(a1, v5, v6, a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    162LL,
    (__int64)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
    (const char *)(unsigned int)v7);
  return v8;
}
