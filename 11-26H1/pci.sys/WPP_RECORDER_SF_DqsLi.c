/*
 * XREFs of WPP_RECORDER_SF_DqsLi
 * Callers:
 *     PciRootPmeEventDispatcherHandleEvent
 *     PciRootPmeEventDispatcherRegisterEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DqsLi(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, char a6, ...)
{
  const char *v6; // rbx
  __int64 v7; // rdi
  __int64 v10; // rsi
  bool v11; // zf
  __int64 v13; // rax
  __int64 v14; // rdx
  const char *v15; // rcx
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
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v18 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v18[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = v18;
    if ( !v18 )
    {
      v15 = "NULL";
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
      v15,
      v14,
      (__int64 *)va1,
      4LL,
      va2,
      8LL,
      0LL);
  }
  v11 = v6 == 0LL;
  if ( v6 )
  {
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v10 = v7 + 1;
    v11 = v6 == 0LL;
  }
  if ( v11 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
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
           8LL,
           0LL);
}
