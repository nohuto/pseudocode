/*
 * XREFs of WPP_RECORDER_SF_qDsiii @ 0x140031DC8
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x14006E504 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qDsiii(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  const char *v10; // rcx
  bool v11; // zf
  int v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v16; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  const char *v18; // [rsp+E8h] [rbp+40h]
  __int64 v19; // [rsp+F0h] [rbp+48h] BYREF
  va_list va2; // [rsp+F0h] [rbp+48h]
  __int64 v21; // [rsp+F8h] [rbp+50h] BYREF
  va_list va3; // [rsp+F8h] [rbp+50h]
  va_list va4; // [rsp+100h] [rbp+58h] BYREF

  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, const char *);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v5 = v18;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v18 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v18[v8] );
      v9 = v8 + 1;
    }
    else
    {
      v9 = 5LL;
    }
    v10 = v18;
    if ( !v18 )
      v10 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      81LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      v10,
      v9,
      (__int64 *)va2,
      8LL,
      (__int64 *)va3,
      8LL,
      va4);
  }
  v11 = v5 == 0LL;
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
    v11 = v5 == 0LL;
  }
  if ( v11 )
    v5 = "NULL";
  LOWORD(v13) = 81;
  return WppAutoLogTrace(
           a1,
           4LL,
           4LL,
           &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           v13,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v5);
}
