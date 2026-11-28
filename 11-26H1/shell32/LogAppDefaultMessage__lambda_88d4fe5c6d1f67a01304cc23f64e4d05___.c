/*
 * XREFs of LogAppDefaultMessage__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___ @ 0x1805C13C4
 * Callers:
 *     IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___ @ 0x1805C12F4 (IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180064494 (McTemplateU0z_EventWriteTransfer.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18015F61C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 LogAppDefaultMessage__lambda_88d4fe5c6d1f67a01304cc23f64e4d05_(__int64 a1, const unsigned __int16 *a2, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v6, 0x104uLL, a2, va);
  v4 = v2;
  if ( v2 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      McTemplateU0z_EventWriteTransfer(v3, (__int64)&AppDefaults_Info, v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (int)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
      (const char *)(unsigned int)v2);
    return v4;
  }
}
