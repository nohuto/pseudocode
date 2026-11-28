/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801169F4
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18013FE44 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch$0 @ 0x1803BF7FC (_wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____::_1_::catch$0 @ 0x1803BFB55 (_wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7____::_1_::catch$0 @ 0x1803C0923 (_wil--ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch$3 @ 0x1803C15AD (_wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____--_1_--catch$3.c)
 *     _wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch$1 @ 0x1803C62DB (_wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____--_1_--catch$1.c)
 *     __lambda_04c86bf6fb22a6870e19559307e006a4_::operator()_::_1_::catch$0 @ 0x1803C6E71 (__lambda_04c86bf6fb22a6870e19559307e006a4_--operator()_--_1_--catch$0.c)
 *     __lambda_25495582e01c220b49bc381fe2ef8aa2_::operator()_::_1_::catch$0 @ 0x1803C6EA6 (__lambda_25495582e01c220b49bc381fe2ef8aa2_--operator()_--_1_--catch$0.c)
 * Callees:
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180116D64 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0xDEB, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
