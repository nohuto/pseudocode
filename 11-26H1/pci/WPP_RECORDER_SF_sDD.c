/*
 * XREFs of WPP_RECORDER_SF_sDD @ 0x1400321C4
 * Callers:
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_sDD(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        ...)
{
  __int64 v6; // rdi
  const char *v7; // rbx
  unsigned int v10; // ebp
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  const char *v14; // rcx
  bool v15; // zf
  int v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v18 = va_arg(va1, _QWORD);
  v6 = -1LL;
  v7 = a6;
  v10 = a2;
  v11 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
  {
    if ( a6 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a6[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a6;
    if ( !a6 )
      v14 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      a4,
      v14,
      v13,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v11 = v6 + 1;
    v15 = a6 == 0LL;
  }
  if ( v15 )
    v7 = "NULL";
  LOWORD(v17) = a4;
  return WppAutoLogTrace(
           a1,
           v10,
           1LL,
           &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           v17,
           v7,
           v11,
           (__int64 *)va,
           4LL,
           va1);
}
