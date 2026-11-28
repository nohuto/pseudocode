/*
 * XREFs of WPP_SF_ssi @ 0x14019C350
 * Callers:
 *     IPSecTraceTokens @ 0x14026AB8C (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_ssi(__int64 a1, __int64 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  const char *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // r8
  bool v10; // zf
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  v7 = 5LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a5 )
    v5 = "NULL";
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_27de31a63de930bf00478fc55fa2912f_Traceguids,
           17LL,
           a4,
           v7,
           v5,
           v9,
           va,
           8LL,
           0LL);
}
