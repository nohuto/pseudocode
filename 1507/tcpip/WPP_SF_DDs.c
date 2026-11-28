/*
 * XREFs of WPP_SF_DDs @ 0x1C0156DD4
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x1C005A770 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllGlobalParameters @ 0x1C007A8D0 (IpGetAllGlobalParameters.c)
 *     IppAddInterfaceStats @ 0x1C007F74C (IppAddInterfaceStats.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDs(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, const char *a6)
{
  __int64 v7; // rdx
  __int64 v8; // rdx
  const char *v9; // rcx
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = a4;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a6[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = "NULL";
  if ( a6 )
    v9 = a6;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_57aa17812a1e51e6d0a9dac61ce65d93_Traceguids,
           17LL,
           &v11,
           4LL,
           &a5,
           4LL,
           v9,
           v8,
           0LL);
}
