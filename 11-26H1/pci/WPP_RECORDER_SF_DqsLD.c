/*
 * XREFs of WPP_RECORDER_SF_DqsLD @ 0x14003A834
 * Callers:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DqsLD(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rbx
  __int64 v6; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  const char *v11; // rcx
  bool v12; // zf
  int v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  __int64 v17; // [rsp+D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+D0h] [rbp+38h]
  const char *v19; // [rsp+D8h] [rbp+40h]
  __int64 v20; // [rsp+E0h] [rbp+48h] BYREF
  va_list va2; // [rsp+E0h] [rbp+48h]
  va_list va3; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v19 = va_arg(va2, const char *);
  va_copy(va3, va2);
  v20 = va_arg(va3, _QWORD);
  v5 = v19;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
  {
    if ( v19 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v19[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = v19;
    if ( !v19 )
      v11 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      v11,
      v10,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  v12 = v5 == 0LL;
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
    v12 = v5 == 0LL;
  }
  if ( v12 )
    v5 = "NULL";
  LOWORD(v14) = a4;
  return WppAutoLogTrace(
           a1,
           3LL,
           6LL,
           &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
           v14,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           v5);
}
