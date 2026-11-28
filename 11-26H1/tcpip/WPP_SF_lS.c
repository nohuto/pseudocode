/*
 * XREFs of WPP_SF_lS @ 0x140185C48
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x14025DE88 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x14025E1B8 (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIP @ 0x14025E3C4 (EQoSpPolicyParseIP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x14025E6A8 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParsePort @ 0x14025E8F4 (EQoSpPolicyParsePort.c)
 *     EQoSpPolicyParseProtocol @ 0x14025EC40 (EQoSpPolicyParseProtocol.c)
 *     EQoSpPolicyParseThrottle @ 0x14025EDD0 (EQoSpPolicyParseThrottle.c)
 *     EQoSpPolicyParseUrl @ 0x14025EFC8 (EQoSpPolicyParseUrl.c)
 *     EQoSpPolicyParseVersion @ 0x14025F554 (EQoSpPolicyParseVersion.c)
 *     EQoSpProcessOnePolicy @ 0x14025F7A0 (EQoSpProcessOnePolicy.c)
 *     EQoSpRegistryQueryRoutine @ 0x14025FD70 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_lS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v5; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v5 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_550255cdcb1a31b38225cac0dfe30cb8_Traceguids,
           a2,
           &v10,
           4LL,
           v5,
           v8,
           0LL);
}
