/*
 * XREFs of WPP_RECORDER_SF_qsd @ 0x14000E374
 * Callers:
 *     D3ColdSupportInterfaceFunctionGetD3ColdCapability @ 0x140022EB0 (D3ColdSupportInterfaceFunctionGetD3ColdCapability.c)
 *     D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x14002CAC0 (D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qsd(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rbx
  __int64 v6; // rdi
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v12; // rax
  __int64 v13; // rdx
  const char *v14; // rcx
  int v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  const char *v18; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, const char *);
  v5 = v18;
  v6 = -1LL;
  v9 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v18 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v18[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = v18;
    if ( !v18 )
      v14 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      v14,
      v13,
      va1,
      4LL,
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
           3LL,
           &WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
           v15,
           (__int64 *)va,
           8LL,
           v5,
           v9,
           va1,
           4LL,
           0LL);
}
