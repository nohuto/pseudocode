/*
 * XREFs of WPP_RECORDER_SF_DqsLi @ 0x140011F68
 * Callers:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140011C88 (PciRootPmeEventDispatcherHandleEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DqsLi(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rbx
  __int64 v6; // rdi
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v12; // rax
  __int64 v13; // rdx
  const char *v14; // rcx
  int v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  __int64 v18; // [rsp+D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+D0h] [rbp+38h]
  const char *v20; // [rsp+D8h] [rbp+40h]
  __int64 v21; // [rsp+E0h] [rbp+48h] BYREF
  va_list va2; // [rsp+E0h] [rbp+48h]
  va_list va3; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v20 = va_arg(va2, const char *);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v5 = v20;
  v6 = -1LL;
  v9 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v20 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v20[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = v20;
    if ( !v20 )
      v14 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      v14,
      v13,
      (__int64 *)va2,
      4LL,
      va3,
      8LL,
      0LL);
  }
  v10 = v5 == 0LL;
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
    v9 = v6 + 1;
    v10 = v5 == 0LL;
  }
  if ( v10 )
    v5 = "NULL";
  LOWORD(v15) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           6LL,
           &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
           v15,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           v5,
           v9,
           (__int64 *)va2);
}
