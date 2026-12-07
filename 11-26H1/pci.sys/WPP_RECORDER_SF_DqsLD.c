/*
 * XREFs of WPP_RECORDER_SF_DqsLD
 * Callers:
 *     PciRootPmeEventDispatcherRegisterEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DqsLD(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, char a6, ...)
{
  const char *v6; // rbx
  __int64 v7; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  const char *v13; // rcx
  bool v14; // zf
  __int64 v16; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  const char *v18; // [rsp+D8h] [rbp+40h]
  __int64 v19; // [rsp+E0h] [rbp+48h] BYREF
  va_list va1; // [rsp+E0h] [rbp+48h]
  va_list va2; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  v6 = v18;
  v7 = -1LL;
  v10 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    if ( v18 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v18[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = v18;
    if ( !v18 )
    {
      v13 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
      a4,
      &a6,
      4LL,
      (__int64 *)va,
      8LL,
      v13,
      v12,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  v14 = v6 == 0LL;
  if ( v6 )
  {
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v10 = v7 + 1;
    v14 = v6 == 0LL;
  }
  if ( v14 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           6u,
           (LPGUID)&WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
           a4,
           &a6,
           4LL,
           va,
           8LL,
           v6,
           v10,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
