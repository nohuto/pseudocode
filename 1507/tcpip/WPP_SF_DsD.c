/*
 * XREFs of WPP_SF_DsD @ 0x1C0156EFC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 *     IppCreateSubInterface @ 0x1C0088FCC (IppCreateSubInterface.c)
 *     IpFlcAddInterface @ 0x1C0089430 (IpFlcAddInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DsD(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5, ...)
{
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // rcx
  int v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v10 = a4;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = "NULL";
  if ( a5 )
    v8 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_57aa17812a1e51e6d0a9dac61ce65d93_Traceguids,
           a2,
           &v10,
           4LL,
           v8,
           v7,
           va,
           4LL,
           0LL);
}
