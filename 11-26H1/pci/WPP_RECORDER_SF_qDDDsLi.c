/*
 * XREFs of WPP_RECORDER_SF_qDDDsLi @ 0x14000A850
 * Callers:
 *     PciLogDeviceBeginDStateTransition @ 0x14000A648 (PciLogDeviceBeginDStateTransition.c)
 *     PciLogDevicePendDStateTransition @ 0x14001A258 (PciLogDevicePendDStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qDDDsLi(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  const char *v5; // rdi
  __int64 v8; // rbx
  bool v9; // zf
  __int64 v11; // rax
  __int64 v12; // rcx
  const char *v13; // rax
  int v14; // [rsp+20h] [rbp-98h]
  __int64 v15; // [rsp+E8h] [rbp+30h] BYREF
  va_list va; // [rsp+E8h] [rbp+30h]
  __int64 v17; // [rsp+F0h] [rbp+38h] BYREF
  va_list va1; // [rsp+F0h] [rbp+38h]
  __int64 v19; // [rsp+F8h] [rbp+40h] BYREF
  va_list va2; // [rsp+F8h] [rbp+40h]
  __int64 v21; // [rsp+100h] [rbp+48h] BYREF
  va_list va3; // [rsp+100h] [rbp+48h]
  const char *v23; // [rsp+108h] [rbp+50h]
  __int64 v24; // [rsp+110h] [rbp+58h] BYREF
  va_list va4; // [rsp+110h] [rbp+58h]
  va_list va5; // [rsp+118h] [rbp+60h] BYREF

  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v23 = va_arg(va4, const char *);
  va_copy(va5, va4);
  v24 = va_arg(va5, _QWORD);
  v5 = v23;
  v8 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v23 )
    {
      v11 = -1LL;
      do
        v9 = v23[++v11] == 0;
      while ( !v9 );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = v23;
    if ( !v23 )
      v13 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      (__int64 *)va3,
      4LL,
      v13,
      v12,
      (__int64 *)va4,
      4LL,
      va5,
      8LL,
      0LL);
  }
  if ( v5 )
  {
    do
      v9 = v5[++v8] == 0;
    while ( !v9 );
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           6LL,
           &WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
           v14,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           (__int64 *)va3);
}
