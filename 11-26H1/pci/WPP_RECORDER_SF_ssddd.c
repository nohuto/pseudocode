/*
 * XREFs of WPP_RECORDER_SF_ssddd @ 0x14003C9D4
 * Callers:
 *     PciEvaluateDsdForPropertyEx @ 0x1400A30C8 (PciEvaluateDsdForPropertyEx.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_ssddd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7,
        ...)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  const char *v9; // rsi
  __int64 v11; // rax
  __int64 v12; // r9
  const char *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  int v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+D8h] [rbp+40h] BYREF
  va_list va; // [rsp+D8h] [rbp+40h]
  __int64 v24; // [rsp+E0h] [rbp+48h] BYREF
  va_list va1; // [rsp+E0h] [rbp+48h]
  va_list va2; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a7[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a7;
    if ( !a7 )
      v13 = "NULL";
    if ( a6 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
      v16 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
      35LL,
      v16,
      v15,
      v13,
      v12,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  if ( a7 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a7[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !a7 )
    v7 = "NULL";
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v19 = v8 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !a6 )
    v9 = "NULL";
  LOWORD(v21) = 35;
  return WppAutoLogTrace(
           a1,
           2LL,
           5LL,
           &WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
           v21,
           v9,
           v19,
           v7,
           v18,
           (__int64 *)va);
}
