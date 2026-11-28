/*
 * XREFs of WPP_RECORDER_SF_qDs @ 0x140034768
 * Callers:
 *     PciDebugDumpHotPlugEvent @ 0x140015768 (PciDebugDumpHotPlugEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qDs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  const char *v13; // rcx
  bool v14; // zf
  int v16; // [rsp+20h] [rbp-48h]

  v8 = a8;
  v9 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a8 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a8[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a8;
    if ( !a8 )
      v13 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
      11LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v13,
      v12,
      0LL);
  }
  v14 = v8 == 0LL;
  if ( v8 )
  {
    do
      ++v9;
    while ( v8[v9] );
    v14 = v8 == 0LL;
  }
  if ( v14 )
    v8 = "NULL";
  LOWORD(v16) = 11;
  return WppAutoLogTrace(a1, 4LL, 2LL, &WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids, v16, &a6, 8LL, &a7, 4LL, v8);
}
