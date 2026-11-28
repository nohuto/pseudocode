/*
 * XREFs of WPP_RECORDER_SF_DqsL @ 0x14003A688
 * Callers:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140011C88 (PciRootPmeEventDispatcherHandleEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DqsL(__int64 a1, unsigned __int8 a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  __int64 v5; // rdi
  const char *v6; // rbx
  unsigned int v9; // ebp
  __int64 v10; // rax
  __int64 v11; // rdx
  const char *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+20h] [rbp-68h]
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
  v9 = a2;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
  {
    if ( v20 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v20[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = v20;
    if ( !v20 )
      v12 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      v12,
      v11,
      va2,
      4LL,
      0LL);
  }
  v13 = v6 == 0LL;
  if ( v6 )
  {
    do
      ++v5;
    while ( v6[v5] );
    v13 = v6 == 0LL;
  }
  if ( v13 )
    v6 = "NULL";
  LOWORD(v15) = a4;
  return WppAutoLogTrace(
           a1,
           v9,
           6LL,
           &WPP_07916071d04b3d8e59555d5c2fb47434_Traceguids,
           v15,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           v6);
}
