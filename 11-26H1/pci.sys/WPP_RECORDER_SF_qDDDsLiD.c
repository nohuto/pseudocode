/*
 * XREFs of WPP_RECORDER_SF_qDDDsLiD
 * Callers:
 *     PciLogDeviceEndDStateTransition
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qDDDsLiD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        ...)
{
  const char *v10; // rbx
  __int64 v11; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  const char *v16; // rax
  bool v17; // zf
  __int64 v19; // [rsp+128h] [rbp+77h] BYREF
  va_list va; // [rsp+128h] [rbp+77h]
  __int64 v21; // [rsp+130h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+130h] [rbp+7Fh]
  va_list va2; // [rsp+138h] [rbp+87h] BYREF

  va_start(va2, a10);
  va_start(va1, a10);
  va_start(va, a10);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v10 = a10;
  v11 = -1LL;
  v13 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a10[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a10;
    if ( !a10 )
    {
      v16 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      58LL,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      v16,
      v15,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  v17 = v10 == 0LL;
  if ( v10 )
  {
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    v13 = v11 + 1;
    v17 = v10 == 0LL;
  }
  if ( v17 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
           0x3Au,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           v10,
           v13,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
