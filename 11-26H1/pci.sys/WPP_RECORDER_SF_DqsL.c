/*
 * XREFs of WPP_RECORDER_SF_DqsL
 * Callers:
 *     PciRootPmeEventDispatcherHandleEvent
 *     PciRootPmeEventDispatcherRegisterEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DqsL(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, ...)
{
  __int64 v5; // rdi
  const char *v6; // rbx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  const char *v13; // rcx
  bool v14; // zf
  __int64 v16; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v18; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  const char *v20; // [rsp+C8h] [rbp+40h]
  va_list va2; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v20 = va_arg(va2, const char *);
  v5 = -1LL;
  v6 = v20;
  v10 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( v20 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v20[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = v20;
    if ( !v20 )
    {
      v13 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      v13,
      v12,
      va2,
      4LL,
      0LL);
  }
  v14 = v6 == 0LL;
  if ( v6 )
  {
    do
    {
      ++v5;
    }
    while ( v6[v5] );
    v10 = v5 + 1;
    v14 = v6 == 0LL;
  }
  if ( v14 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           6u,
           (LPGUID)&WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           v6,
           v10,
           va2,
           4LL,
           0LL);
}
