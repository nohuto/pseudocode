/*
 * XREFs of WPP_RECORDER_SF_sd @ 0x1400135B8
 * Callers:
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_sd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6)
{
  const char *v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  const char *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+20h] [rbp-58h]
  _QWORD v16[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = a6;
  v7 = -1LL;
  LODWORD(v16[0]) = -1073741670;
  v9 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a6[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a6;
    if ( !a6 )
      v12 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, const char *, __int64, _QWORD *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
      25LL,
      v12,
      v11,
      v16,
      4LL,
      0LL);
  }
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v9 = v7 + 1;
    v13 = a6 == 0LL;
  }
  if ( v13 )
    v6 = "NULL";
  LOWORD(v15) = 25;
  return WppAutoLogTrace(
           a1,
           2LL,
           8LL,
           &WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
           v15,
           v6,
           v9,
           v16,
           4LL,
           0LL,
           v16[0],
           v16[1]);
}
