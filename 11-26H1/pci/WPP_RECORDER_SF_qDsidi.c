/*
 * XREFs of WPP_RECORDER_SF_qDsidi @ 0x14001E640
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x14006E504 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qDsidi(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rbx
  __int64 v6; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  const char *v11; // rcx
  bool v12; // zf
  int v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v17; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  const char *v19; // [rsp+E8h] [rbp+40h]
  __int64 v20; // [rsp+F0h] [rbp+48h] BYREF
  va_list va2; // [rsp+F0h] [rbp+48h]
  __int64 v22; // [rsp+F8h] [rbp+50h] BYREF
  va_list va3; // [rsp+F8h] [rbp+50h]
  va_list va4; // [rsp+100h] [rbp+58h] BYREF

  va_start(va4, a5);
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
  va_copy(va4, va3);
  v22 = va_arg(va4, _QWORD);
  v5 = v19;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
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
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      v11,
      v10,
      (__int64 *)va2,
      8LL,
      (__int64 *)va3,
      4LL,
      va4);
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
           4LL,
           4LL,
           &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           v14,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v5);
}
