/*
 * XREFs of WPP_SF_lS @ 0x1C015396C
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x1C01EB95C (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x1C01EBCD8 (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIP @ 0x1C01EBEF8 (EQoSpPolicyParseIP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x1C01EC1C4 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParsePort @ 0x1C01EC3D8 (EQoSpPolicyParsePort.c)
 *     EQoSpPolicyParseProtocol @ 0x1C01EC6E0 (EQoSpPolicyParseProtocol.c)
 *     EQoSpPolicyParseThrottle @ 0x1C01EC858 (EQoSpPolicyParseThrottle.c)
 *     EQoSpPolicyParseUrl @ 0x1C01ECA58 (EQoSpPolicyParseUrl.c)
 *     EQoSpPolicyParseUrlRecursive @ 0x1C01ECF98 (EQoSpPolicyParseUrlRecursive.c)
 *     EQoSpPolicyParseVersion @ 0x1C01ECFFC (EQoSpPolicyParseVersion.c)
 *     EQoSpProcessOnePolicy @ 0x1C01ED238 (EQoSpProcessOnePolicy.c)
 *     EQoSpRegistryQueryRoutine @ 0x1C01ED7F0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  if ( a5 )
  {
    if ( *a5 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a5[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( a5 )
  {
    v8 = L"<NULL>";
    if ( *a5 )
      v8 = a5;
  }
  else
  {
    v8 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           a2,
           &v10,
           4LL,
           v8,
           v6,
           0LL);
}
