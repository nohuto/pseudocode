/*
 * XREFs of WPP_RECORDER_SF_qDDDsLi
 * Callers:
 *     PciLogDeviceBeginDStateTransition
 *     PciLogDevicePendDStateTransition
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qDDDsLi(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  const char *v8; // rdi
  __int64 v11; // rbx
  __int64 v12; // rsi
  bool v13; // zf
  __int64 v15; // rax
  __int64 v16; // rcx
  const char *v17; // rax
  __int64 v18; // [rsp+100h] [rbp+48h] BYREF
  va_list va; // [rsp+100h] [rbp+48h]
  const char *v20; // [rsp+108h] [rbp+50h]
  __int64 v21; // [rsp+110h] [rbp+58h] BYREF
  va_list va1; // [rsp+110h] [rbp+58h]
  va_list va2; // [rsp+118h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v8 = v20;
  v11 = -1LL;
  v12 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v20 )
    {
      v15 = -1LL;
      do
      {
        v13 = v20[++v15] == 0;
      }
      while ( !v13 );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = v20;
    if ( !v20 )
    {
      v17 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      (__int64 *)va,
      4LL,
      v17,
      v16,
      (__int64 *)va1,
      4LL,
      va2,
      8LL,
      0LL);
  }
  v13 = v8 == 0LL;
  if ( v8 )
  {
    do
    {
      v13 = v8[++v11] == 0;
    }
    while ( !v13 );
    v12 = v11 + 1;
    v13 = v8 == 0LL;
  }
  if ( v13 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           va,
           4LL,
           v8,
           v12,
           va1,
           4LL,
           va2,
           8LL,
           0LL);
}
